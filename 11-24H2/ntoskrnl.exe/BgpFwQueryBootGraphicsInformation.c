/*
 * XREFs of BgpFwQueryBootGraphicsInformation
 * Callers:
 *     BgQueryBootGraphicsInformation
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall BgpFwQueryBootGraphicsInformation(int a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rbp
  int v5; // ecx
  PVOID v6; // r15
  size_t v7; // r14
  void *Memory; // rax
  _DWORD *Pool2; // rax
  _DWORD *v10; // rbx

  v2 = 0;
  v3 = 0LL;
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      *(_DWORD *)a2 = 8;
      *(_DWORD *)a2 = Size + 8;
    }
    else if ( a1 == 3 )
    {
      *(_OWORD *)a2 = xmmword_140EF06D0;
      *(_OWORD *)(a2 + 16) = xmmword_140EF06E0;
      *(_OWORD *)(a2 + 32) = xmmword_140EF06F0;
      *(_OWORD *)(a2 + 48) = xmmword_140EF0700;
      *(_OWORD *)(a2 + 64) = xmmword_140EF0710;
      *(_OWORD *)(a2 + 80) = xmmword_140EF0720;
      *(_OWORD *)(a2 + 96) = xmmword_140EF0730;
      *(_OWORD *)(a2 + 112) = xmmword_140EF0740;
    }
    else if ( qword_140EF0638 || qword_140EF0640 )
    {
      v6 = qword_140EF0640;
      v7 = (unsigned int)Size;
      if ( !qword_140EF0640 )
      {
        Memory = (void *)BgpFwAllocateMemory((unsigned int)Size);
        v3 = (__int64)Memory;
        if ( !Memory )
        {
          return (unsigned int)-1073741801;
        }
        v6 = Memory;
        memmove(Memory, qword_140EF0638, v7);
      }
      if ( (int)v7 + 8 < (unsigned int)v7 )
      {
        v2 = -1073741675;
      }
      else
      {
        BgpFwReleaseLock();
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v7 + 8), 'KIGB');
        v10 = Pool2;
        if ( Pool2 )
        {
          *Pool2 = (dword_140EF05F0 & 0x800000) != 0;
          Pool2[1] = 8;
          memmove(Pool2 + 2, v6, v7);
          BgpFwAcquireLock();
          *(_QWORD *)a2 = v10;
        }
        else
        {
          BgpFwAcquireLock();
          v2 = -1073741801;
        }
      }
      if ( v3 )
      {
        BgpFwFreeMemory(v3);
      }
    }
    else
    {
      *(_QWORD *)a2 = 0LL;
    }
  }
  else
  {
    *(_OWORD *)a2 = xmmword_140EF05D0;
    *(_OWORD *)(a2 + 16) = xmmword_140EF05E0;
    *(_DWORD *)(a2 + 20) = 0;
    if ( (dword_140EF05F0 & 2) != 0 )
    {
      *(_DWORD *)(a2 + 20) = 1;
    }
    if ( ((BYTE2(BgInternal) - 1) & 0xFD) == 0 )
    {
      v5 = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 12);
      *(_DWORD *)(a2 + 12) = v5;
    }
    *(_DWORD *)(a2 + 28) = BYTE2(BgInternal);
  }
  return v2;
}
