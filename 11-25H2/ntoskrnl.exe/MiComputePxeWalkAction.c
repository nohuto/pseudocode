/*
 * XREFs of MiComputePxeWalkAction
 * Callers:
 *     MiWalkPageTablesRecursively
 * Callees:
 *     MiGetSystemCacheReverseMap
 *     MiIsPageAGapPage
 *     MiMakeSystemLeavesNonZero
 *     MiPteHasShadow
 *     MiWalkLeap
 */

__int64 __fastcall MiComputePxeWalkAction(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  __int64 result; // rax
  int v10; // r15d
  _KPROCESS *v11; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v13; // rax
  __int64 SystemCacheReverseMap; // rax

  v4 = *(_QWORD *)a2;
  v6 = a3;
  v7 = a2;
  if ( a3 == 3 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    a2 = *(_QWORD *)a2;
    if ( (v4 & 1) != 0 && ((v4 & 0x42) == 0 || (v4 & 0x20) == 0) )
    {
      v11 = MiPteHasShadow();
      if ( v11 )
      {
        KernelWaitTime = v11[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v13 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v13 & 0x20) != 0 )
          {
            a2 |= 0x20uLL;
          }
          v4 = a2 | 0x42;
          if ( (v13 & 0x42) == 0 )
          {
            v4 = a2;
          }
        }
      }
    }
  }
  if ( (v4 & 1) == 0 )
  {
    return (unsigned int)((*(_DWORD *)a1 & 1) != 0) + 1;
  }
  v10 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x8000) != 0
    && ((unsigned int)MiIsPageAGapPage((PVOID)((v4 >> 12) & 0xFFFFFFFFFFLL), v6) || (v4 & 0x800) == 0
                                                                                 && (v4 & 0x42) == 0) )
  {
    return (unsigned int)((*(_DWORD *)a1 & 1) != 0) + 1;
  }
  if ( !(_DWORD)v6 )
  {
    return 2LL;
  }
  if ( (v4 & 0x80u) != 0LL )
  {
    if ( (v10 & 1) != 0 )
    {
      return 2LL;
    }
    result = MiWalkLeap(a1, v7, v6);
    if ( (_DWORD)result == 2 )
    {
      return 1LL;
    }
  }
  else
  {
    if ( v7 == 0xFFFFF6FB7DBEDF68uLL )
    {
      return 1LL;
    }
    if ( (v10 & 0x200) != 0
      && qword_140E375C0[0] != (PVOID)qword_140E375D8
      && (a2 = (unsigned __int64)qword_140E375C0, (PVOID)((v4 >> 12) & 0xFFFFFFFFFFLL) == qword_140E375C0[v6]) )
    {
      return 1LL;
    }
    else
    {
      if ( (v10 & 1) == 0 )
      {
        if ( (*(_QWORD *)(48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          return 2LL;
        }
        if ( (_DWORD)v6 == 1 && (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 1 )
        {
          SystemCacheReverseMap = MiGetSystemCacheReverseMap((__int64)(v7 << 25) >> 16 << 25 >> 16, a2);
          if ( !SystemCacheReverseMap
            || ((*(_QWORD *)(SystemCacheReverseMap + 32) >> 6) & 0x3FFLL) != *(_WORD *)(*(_QWORD *)(a1 + 32) + 174LL) )
          {
            return 2LL;
          }
        }
      }
      if ( a4 != 3
        || (_DWORD)v6 == 1
        && (*(_DWORD *)a1 & 0x10) != 0
        && (*(_DWORD *)a1 & 1) == 0
        && (((*(_QWORD *)(48 * ((*(_QWORD *)v7 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 45) & 0x3FF) == 0
         || (unsigned __int8)((*(_QWORD *)(48 * ((*(_QWORD *)v7 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 55) & 7) < (unsigned __int8)((unsigned __int8)HIBYTE(*(_WORD *)(a1 + 4)) >> 4)) )
      {
        return 2LL;
      }
      if ( (*(_DWORD *)a1 & 0x8000) != 0 && (int)v6 > 1 && (_DWORD)v6 == ((*(_DWORD *)(a1 + 4) >> 6) & 7) )
      {
        MiMakeSystemLeavesNonZero((int *)a1, v7, v6);
      }
      return 3LL;
    }
  }
  return result;
}
