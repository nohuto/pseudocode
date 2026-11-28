/*
 * XREFs of NtfsQueryInformationForQueryOpen @ 0x1401BDA10
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1400402AC (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401BE100 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatInfo @ 0x1401BF320 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatBasicInfo @ 0x1401BFBD4 (NtfsQueryStatBasicInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401C03F0 (NtfsQueryStatLxInfo.c)
 */

__int64 __fastcall NtfsQueryInformationForQueryOpen(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rax
  int v5; // r8d
  __int64 v6; // rsi
  unsigned int v9; // r14d
  __int64 result; // rax
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  _DWORD *v14; // r12
  __int64 v15; // r15
  char *v16; // rcx
  char v17; // al
  char PreviousMode; // al
  unsigned int v19; // edi
  unsigned int v20; // r8d
  int v21; // edx
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // [rsp+C0h] [rbp+18h] BYREF

  v3 = *(unsigned int **)(a3 + 144);
  v5 = *(_DWORD *)(a3 + 152);
  v6 = 0LL;
  v9 = *v3;
  LODWORD(v24) = *v3;
  if ( v5 == 34 )
  {
    NtfsFillNetworkOpenInfo(a1, a3, 0, *(_QWORD *)(a3 + 136), *(_QWORD *)(a3 + 104), 0LL);
    *(_QWORD *)(a2 + 56) = 56LL;
    **(_DWORD **)(a3 + 144) = 56;
    return 0LL;
  }
  v11 = v5 - 68;
  if ( !v11 )
  {
    NtfsQueryStatInfo(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
      0,
      *(_QWORD *)(a3 + 104),
      *(void **)(a3 + 136),
      (__int64)&v24,
      0LL,
      1);
    *(_QWORD *)(a2 + 56) = 72LL;
    result = 0LL;
    **(_DWORD **)(a3 + 144) = 72;
    return result;
  }
  v12 = v11 - 2;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = *(_DWORD **)(a3 + 136);
      v15 = *(_QWORD *)(a3 + 104);
      if ( v9 < 4 )
      {
        v19 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 986794;
LABEL_21:
          NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
        }
LABEL_22:
        **(_DWORD **)(a3 + 144) = 0;
LABEL_17:
        *(_QWORD *)(a2 + 56) = v6;
        return v19;
      }
      if ( a2 )
      {
        v16 = *(char **)(a2 + 184);
        v17 = *v16;
        if ( !*v16 )
        {
          if ( (v16[2] & 1) != 0 )
            goto LABEL_30;
          PreviousMode = *(_BYTE *)(a2 + 64);
          goto LABEL_12;
        }
        if ( v17 == 13 )
        {
          if ( !*(_BYTE *)(a2 + 64) && v16[1] == 4 )
            goto LABEL_13;
          goto LABEL_30;
        }
        if ( v17 == 6 )
        {
          v21 = *((_DWORD *)v16 + 4);
          v22 = (unsigned int)(v21 - 10);
          if ( (unsigned int)v22 <= 0x3E )
          {
            v23 = 0x4080000000000003LL;
            if ( _bittest64(&v23, v22) )
            {
              PreviousMode = (v16[2] & 1) == 0;
              goto LABEL_12;
            }
          }
          if ( v21 == 71 && (v16[2] & 1) != 0 )
            goto LABEL_30;
        }
        else if ( v17 == 5 && *((_DWORD *)v16 + 4) == 71 )
        {
          if ( (v16[2] & 1) != 0 )
            goto LABEL_30;
          PreviousMode = *(_BYTE *)(a2 + 64);
          goto LABEL_12;
        }
        PreviousMode = *(_BYTE *)(a2 + 64);
      }
      else
      {
        PreviousMode = ExGetPreviousMode();
      }
LABEL_12:
      if ( !PreviousMode )
      {
LABEL_13:
        *v14 = 0;
        if ( (unsigned __int16)(*(_WORD *)v15 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(v15 + 184) + 16LL) & 0x400) != 0 )
          *v14 = 1;
        v19 = 0;
        **(_DWORD **)(a3 + 144) += 4 - v9;
        v6 = **(unsigned int **)(a3 + 144);
        goto LABEL_17;
      }
LABEL_30:
      if ( (*(_DWORD *)(a3 + 44) & 0x80u) != 0 )
        goto LABEL_13;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v15 + 264) >> 1,
          &fileinfo_c3763,
          KeGetCurrentThread());
      }
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 986821;
        goto LABEL_21;
      }
      goto LABEL_22;
    }
    if ( v13 == 6 )
    {
      result = NtfsQueryStatBasicInfo(a1, 0LL, *(_QWORD *)(a3 + 104), *(_QWORD *)(a3 + 136), &v24, 0LL);
      if ( (int)result >= 0 )
      {
        *(_QWORD *)(a2 + 56) = 104LL;
        **(_DWORD **)(a3 + 144) = 104;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0A20u);
      return 3221225485LL;
    }
  }
  else
  {
    result = NtfsQueryStatLxInfo(
               a1,
               (unsigned int)*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
               0,
               *(_QWORD *)(a3 + 104),
               *(void **)(a3 + 136),
               (__int64)&v24,
               0LL);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)(a2 + 56) = 96LL;
      **(_DWORD **)(a3 + 144) = 96;
    }
  }
  return result;
}
