/*
 * XREFs of RtlpWalkCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCommitQueryDebugInfo
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlpWalkCallbackRoutine(__int64 a1, _QWORD **a2)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  char *v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rax
  int v11; // eax
  __int16 v12; // ax
  unsigned __int64 i; // rbx
  __int16 v14; // ax
  char *v15; // rcx
  _QWORD *v16; // rax
  char *DebugInfo; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp+10h] BYREF

  switch ( *(_DWORD *)a1 )
  {
    case 5:
      v4 = *a2;
      if ( ((*a2)[8] & 0x10) != 0 )
      {
        v5 = v4[10];
        v6 = v4[9] + 32LL;
        BaseAddress = 0LL;
        RegionSize = 0LL;
        if ( v6 > v5 )
        {
          if ( v6 > v4[11] )
          {
            return 3221225495LL;
          }
          BaseAddress = (char *)v4 + v5;
          RegionSize = v6 - v5;
          if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
          {
            return 3221225495LL;
          }
          v4[10] += RegionSize;
        }
        v7 = v4[9];
        v4[9] = v6;
        v8 = (char *)v4 + v7;
        if ( !v8 )
        {
          return 3221225495LL;
        }
        v10 = a2[3];
        if ( !v10[10] )
        {
          v10[10] = v8;
        }
        *(_OWORD *)v8 = 0LL;
        *((_OWORD *)v8 + 1) = 0LL;
        ++*((_DWORD *)a2[3] + 9);
        *(_QWORD *)v8 = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 40);
        if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
        {
          *((_WORD *)v8 + 4) = 1;
        }
        v11 = *(_DWORD *)(a1 + 24);
        if ( (v11 & 8) != 0 )
        {
          v12 = 0x8000;
        }
        else
        {
          if ( (v11 & 4) == 0 )
          {
LABEL_17:
            if ( (*(_BYTE *)(a1 + 24) & 2) != 0 )
            {
              for ( i = a1 + 56; ; i = (*(_QWORD *)(i + 8) + i + 7) & 0xFFFFFFFFFFFFFFF8uLL )
              {
                if ( *(_DWORD *)(i + 4) == 1 )
                {
                  v14 = *(_WORD *)(i + 26);
                  *((_WORD *)v8 + 4) |= 0x10u;
                  *((_WORD *)v8 + 5) = v14;
                  *((_QWORD *)v8 + 2) = *(_QWORD *)(i + 16);
                  *((_DWORD *)v8 + 6) = *(unsigned __int16 *)(i + 24);
                }
                if ( !*(_BYTE *)i )
                {
                  break;
                }
              }
            }
            return 0LL;
          }
          v12 = 0x4000;
        }
        *((_WORD *)v8 + 4) |= v12;
        goto LABEL_17;
      }
      return 0LL;
    case 2:
      v19 = *((unsigned int *)a2 + 4);
      v20 = &a2[1][12 * v19 + 1];
      *((_DWORD *)a2 + 4) = v19 + 1;
      result = 0LL;
      a2[3] = v20;
      break;
    case 3:
      DebugInfo = RtlpCommitQueryDebugInfo((PRTL_DEBUG_INFORMATION)*a2, 0x20u);
      if ( !DebugInfo )
      {
        return 3221225495LL;
      }
      v18 = a2[3];
      if ( !v18[10] )
      {
        v18[10] = DebugInfo;
      }
      *(_OWORD *)DebugInfo = 0LL;
      *((_OWORD *)DebugInfo + 1) = 0LL;
      ++*((_DWORD *)a2[3] + 9);
      *((_WORD *)DebugInfo + 4) = 2;
      *((_QWORD *)DebugInfo + 3) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)DebugInfo = *(_QWORD *)(a1 + 24);
      *((_QWORD *)DebugInfo + 2) = *(_QWORD *)(a1 + 32);
      return 0LL;
    default:
      if ( *(_DWORD *)a1 != 4 || *(_DWORD *)(a1 + 32) != 2 )
      {
        return 0LL;
      }
      v15 = RtlpCommitQueryDebugInfo((PRTL_DEBUG_INFORMATION)*a2, 0x20u);
      if ( !v15 )
      {
        return 3221225495LL;
      }
      v16 = a2[3];
      if ( !v16[10] )
      {
        v16[10] = v15;
      }
      *(_OWORD *)v15 = 0LL;
      *((_OWORD *)v15 + 1) = 0LL;
      ++*((_DWORD *)a2[3] + 9);
      *((_WORD *)v15 + 4) = 4096;
      *(_QWORD *)v15 = *(_QWORD *)(a1 + 24);
      return 0LL;
  }
  return result;
}
