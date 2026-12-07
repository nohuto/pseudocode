/*
 * XREFs of PfpPrefetchFilesTrickle
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     memmove
 *     MmPrefetchPagesEx
 *     MmQueryMemoryListInformation
 *     PfpAvailablePagesForPrefetch
 *     PfpCheckPrefetchAbort
 *     PfpFileBuildReadSupport
 *     PfpReadSupportCleanup
 *     PfpReadSupportInitialize
 *     PfpUpdateRepurposedByPrefetch
 */

__int64 __fastcall PfpPrefetchFilesTrickle(_QWORD *a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edi
  unsigned int v4; // edx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r9
  unsigned int i; // r8d
  int *v9; // r14
  int v10; // eax
  char j; // r12
  char v12; // cl
  unsigned int v13; // edx
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // r13d
  unsigned int *v17; // rbx
  int v18; // eax
  unsigned int v19; // r11d
  unsigned int v20; // eax
  _QWORD *v21; // rbx
  int v22; // eax
  __int64 result; // rax
  int v24; // [rsp+30h] [rbp-59h]
  int v25; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-51h]
  __int64 v27; // [rsp+40h] [rbp-49h]
  __int64 v28; // [rsp+48h] [rbp-41h]
  __int64 v29; // [rsp+50h] [rbp-39h]
  __int64 v30; // [rsp+58h] [rbp-31h] BYREF
  __int64 v31; // [rsp+60h] [rbp-29h]
  __int128 v32; // [rsp+68h] [rbp-21h] BYREF
  __int128 v33; // [rsp+78h] [rbp-11h]
  __int128 v34; // [rsp+88h] [rbp-1h]
  __int64 v35; // [rsp+98h] [rbp+Fh]
  char v36; // [rsp+F0h] [rbp+67h]
  int v37; // [rsp+F8h] [rbp+6Fh]
  unsigned int v38; // [rsp+100h] [rbp+77h]
  unsigned int v39; // [rsp+108h] [rbp+7Fh]

  v1 = *a1;
  v35 = 0LL;
  v3 = 0;
  v25 = 0;
  v32 = 0LL;
  v36 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v4 = 0;
  v24 = *(unsigned __int16 *)(*a1 + 30LL);
  v31 = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
      + (unsigned int)((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24);
  while ( 1 )
  {
    v39 = v4;
    if ( v4 >= *(_DWORD *)(v1 + 8) )
    {
      break;
    }
    v5 = a1[2];
    v6 = *(_QWORD *)(v1 + 32);
    v29 = v6;
    v7 = 5LL * v4;
    v28 = v7;
    if ( _bittest64((const signed __int64 *)(((unsigned __int64)v4 << 6) + v5 + 24), 0x22u) )
    {
      for ( i = 0; ; ++i )
      {
        v38 = i;
        if ( i >= *(_DWORD *)(v6 + 8 * v7 + 12) >> 1 )
        {
          break;
        }
        v9 = (int *)(*(_QWORD *)(v6 + 8 * v7 + 16) + 48LL * i);
        v10 = *v9;
        if ( (*v9 & 2) != 0 || !v9[4] )
        {
          continue;
        }
        for ( j = 0; ; ++j )
        {
          v12 = v10;
          if ( (unsigned __int8)j > 1u )
          {
            break;
          }
          if ( j )
          {
            if ( (v10 & 1) == 0 )
            {
              continue;
            }
          }
          else if ( (v10 & 1) != 0 )
          {
            continue;
          }
          PfpReadSupportInitialize((__int64)&v32);
          if ( (int)PfpFileBuildReadSupport(a1, (__int64)v9, v13, j, (__int64)&v32) >= 0 )
          {
            v15 = v32;
            v27 = v32;
            v16 = 0;
            v30 = v32;
            *(_QWORD *)v32 = v33;
            v17 = (unsigned int *)(v15 + 8);
            v26 = *(_DWORD *)(v15 + 8);
            v37 = 0;
            MmQueryMemoryListInformation((ULONG **)0xFFFFFFFFFFFFFFFFLL, (_OWORD *)a1 + 3, 0xB0u, v14, &v25);
            while ( v16 < v26 )
            {
              if ( (unsigned int)PfpCheckPrefetchAbort(a1)
                || (LOBYTE(v18) = PfpAvailablePagesForPrefetch(a1 + 6, v24), !v18) )
              {
                v36 = 1;
                break;
              }
              if ( v16 + 16 > v19 )
              {
                v20 = v19 - v16;
              }
              else
              {
                v20 = 16;
              }
              *v17 = v20;
              v21 = (_QWORD *)(v27 + 16);
              memmove((void *)(v27 + 16), (const void *)(v27 + 16 + 8LL * v16), 8LL * v20);
              *v21 |= (8 * (v24 & 7u)) | (unsigned __int64)(*(_DWORD *)(*a1 + 28LL) & 7);
              LODWORD(v21) = MmPrefetchPagesEx(1u, (__int64)&v30, 0LL);
              PfpUpdateRepurposedByPrefetch((_OWORD *)a1 + 3, *(unsigned int *)(v27 + 8));
              if ( (int)v21 < 0 )
              {
                break;
              }
              v17 = (unsigned int *)(v27 + 8);
              v22 = *(_DWORD *)(v27 + 8);
              v37 += v22;
              v16 += v22;
            }
            if ( j )
            {
              *(_DWORD *)(v1 + 100) += v37;
            }
            else
            {
              *(_DWORD *)(v1 + 96) += v37;
            }
          }
          PfpReadSupportCleanup(a1[5], (__int64)&v32);
          if ( v36 || (unsigned int)PfpCheckPrefetchAbort(a1) )
          {
            v3 = -1073741248;
            goto LABEL_26;
          }
          v10 = *v9;
          v12 = *v9;
          v4 = v39;
          if ( (v12 & 8) != 0 )
          {
            break;
          }
        }
        i = v38;
        v7 = v28;
        v6 = v29;
        if ( (v12 & 8) == 0 )
        {
          ++*(_DWORD *)(v1 + 84);
        }
      }
    }
    ++v4;
  }
LABEL_26:
  result = v3;
  *(_DWORD *)(*a1 + 112LL) += ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
                            + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24)
                            - v31;
  return result;
}
