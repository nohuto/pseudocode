/*
 * XREFs of NtfsUpgradeAttributeDefTable @ 0x140281FEC
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsOpenSystemFile @ 0x140282908 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpgradeAttributeDefTable(_DWORD *a1, __int64 a2, char a3)
{
  char *v5; // rdi
  char v6; // r12
  char v7; // r13
  unsigned int v8; // esi
  __int64 v9; // rcx
  unsigned int v10; // r12d
  unsigned int i; // r8d
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int j; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // esi
  __int64 v17; // r15
  char *PoolWithTag; // r12
  unsigned int v19; // esi
  unsigned int v20; // edi
  __int64 v21; // rdx
  unsigned int v22; // r8d
  _OWORD *v23; // rdx
  char *v24; // rax
  unsigned int v25; // r11d
  unsigned int v26; // r9d
  unsigned int k; // edx
  unsigned __int64 v28; // rsi
  int v29; // r9d
  unsigned int m; // r8d
  _OWORD *v31; // rdx
  char *v32; // rax
  char v33; // r11
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  char v36; // [rsp+50h] [rbp-F8h]
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  char v38; // [rsp+68h] [rbp-E0h]
  char v39; // [rsp+69h] [rbp-DFh]
  unsigned int v40; // [rsp+6Ch] [rbp-DCh] BYREF
  unsigned int v41; // [rsp+70h] [rbp-D8h]
  unsigned int v42; // [rsp+74h] [rbp-D4h]
  char *v43; // [rsp+78h] [rbp-D0h]
  unsigned int v44; // [rsp+80h] [rbp-C8h]
  int v45; // [rsp+84h] [rbp-C4h]
  _DWORD *v46; // [rsp+88h] [rbp-C0h] BYREF
  int v47[2]; // [rsp+90h] [rbp-B8h]
  unsigned int v48; // [rsp+98h] [rbp-B0h]
  unsigned int v49; // [rsp+9Ch] [rbp-ACh]
  __int64 v50; // [rsp+A0h] [rbp-A8h]
  __int64 v51[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v53; // [rsp+158h] [rbp+10h]
  char v55; // [rsp+168h] [rbp+20h]

  v42 = 0;
  v40 = 0;
  v46 = 0LL;
  v5 = 0LL;
  v43 = 0LL;
  v44 = 0;
  Bcb = 0LL;
  v36 = 0;
  v6 = 0;
  v53 = 0;
  v7 = 0;
  v55 = 0;
  v8 = 0;
  NtfsOpenSystemFile((_DWORD)a1, a2 + 80, a2, 4, 0LL, 128, 0);
  *(_QWORD *)v47 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL);
  memset(v51, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         *(__int64 *)v47,
         (_DWORD *)(*(_QWORD *)v47 + 8LL),
         128,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (__int64)v51) )
  {
    if ( a3 )
    {
      NtfsMapAttributeValue((__int64)a1, v47[0], (PVOID *)&v46, &v40, &Bcb, (LARGE_INTEGER)v51);
      v36 = 1;
      if ( v40 >= 0xA0 && (v9 = v40, v40 == 160 * (v40 / 0xA0uLL)) )
      {
        v10 = v40 / 0xA0;
        v44 = v40 / 0xA0;
        v48 = v40 / 0xA0;
        for ( i = 0; i < v10; ++i )
        {
          v9 = 160LL * i;
          v12 = *(_DWORD *)((char *)v46 + v9 + 128);
          if ( v12 )
          {
            if ( *(_WORD *)((char *)v46 + v9) != 36
              || !*(_WORD *)((char *)v46 + v9 + 2)
              || (v12 & 0xF) != 0
              || v12 <= v8
              || v12 >= 0x1000 )
            {
              v6 = 1;
              v53 = 1;
              goto LABEL_34;
            }
            if ( v12 >> 4 > 0x11 || !*(_DWORD *)&NtfsAttributeDefinitions[80 * (v12 >> 4) - 16] )
            {
              v7 = 1;
              v38 = 1;
            }
            v8 = v12;
            v49 = v12;
          }
        }
        v13 = 0;
        for ( j = 0; j < 0x11; ++j )
        {
          v9 = 160LL * j;
          v15 = *(_DWORD *)((char *)&NtfsAttributeDefinitions[64] + v9);
          if ( v15 )
          {
            while ( 1 )
            {
              v9 = v13;
              if ( v13 >= v10 )
                goto LABEL_30;
              if ( v46[40 * v13 + 32] >= v15 )
                break;
              ++v13;
            }
            if ( v13 >= v10 || v46[40 * v13 + 32] > v15 )
            {
LABEL_30:
              v55 = 1;
              v39 = 1;
              break;
            }
          }
        }
        v6 = 0;
      }
      else
      {
        v6 = 1;
        v53 = 1;
      }
    }
LABEL_34:
    if ( !v6 && v7 )
    {
      v16 = v8 >> 4;
      v17 = 17LL;
      if ( v16 > 0x11 )
        v17 = v16;
      v45 = v17;
      v50 = 160 * v17;
      if ( (unsigned __int64)(160 * v17) > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x461719u);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(160 * v17), 0x6F4D744Eu);
      v43 = PoolWithTag;
      v19 = 0;
      v20 = 0;
      v41 = 0;
      while ( v20 < (unsigned int)v17 )
      {
        if ( v20 < 0x11 && (v21 = 80LL * v20, *(_DWORD *)&NtfsAttributeDefinitions[v21 + 64]) )
        {
          v9 = (__int64)&PoolWithTag[v21 * 2];
          *(_OWORD *)v9 = *(_OWORD *)&NtfsAttributeDefinitions[v21];
          *(_OWORD *)(v9 + 16) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 8];
          *(_OWORD *)(v9 + 32) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 16];
          *(_OWORD *)(v9 + 48) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 24];
          *(_OWORD *)(v9 + 64) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 32];
          *(_OWORD *)(v9 + 80) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 40];
          *(_OWORD *)(v9 + 96) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 48];
          *(_OWORD *)(v9 + 112) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 56];
          *(_OWORD *)(v9 + 128) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 64];
          *(_OWORD *)(v9 + 144) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 72];
        }
        else
        {
          v22 = 16 * (v20 + 1);
          while ( v19 < v44 )
          {
            if ( v46[40 * v19 + 32] >= v22 )
            {
              if ( v19 < v44 )
              {
                v23 = &v46[40 * v19];
                if ( *((_DWORD *)v23 + 32) == v22 )
                {
                  v24 = &PoolWithTag[160 * v20];
                  *(_OWORD *)v24 = *v23;
                  *((_OWORD *)v24 + 1) = v23[1];
                  *((_OWORD *)v24 + 2) = v23[2];
                  *((_OWORD *)v24 + 3) = v23[3];
                  *((_OWORD *)v24 + 4) = v23[4];
                  *((_OWORD *)v24 + 5) = v23[5];
                  *((_OWORD *)v24 + 6) = v23[6];
                  v9 = 128LL;
                  *((_OWORD *)v24 + 7) = v23[7];
                  *((_OWORD *)v24 + 8) = v23[8];
                  *((_OWORD *)v24 + 9) = v23[9];
                  goto LABEL_52;
                }
              }
              break;
            }
            ++v19;
          }
          memset(&PoolWithTag[160 * v20], 0, 0xA0uLL);
        }
LABEL_52:
        v41 = ++v20;
      }
      *(_QWORD *)(a2 + 4704) = PoolWithTag;
      *(_DWORD *)(a2 + 4712) = v17;
      v5 = 0LL;
      v43 = 0LL;
      v6 = v53;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      if ( !a3 || v6 )
      {
        ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 80) + 200LL), 544);
        if ( *(_BYTE *)(a2 + 778) > 3u )
        {
          LODWORD(Length) = 2720;
          NtfsChangeAttributeValue(a1, *(__int64 *)v47, 0, L"$STANDARD_INFORMATION", Length, 1, 1, v33, v33, v51);
        }
        else
        {
          v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xAA0uLL, 0x6F4D744Eu);
          v43 = v5;
          memmove(v5, L"$STANDARD_INFORMATION", 0xAA0uLL);
          memmove(v5 + 2240, v5 + 2400, 0x140uLL);
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
          LODWORD(Length) = 2560;
          NtfsChangeAttributeValue(a1, *(__int64 *)v47, 0, v5, Length, 1, 1, 0, 0, v51);
        }
      }
      else if ( v55 )
      {
        ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 80) + 200LL), 544);
        v26 = 1;
        v45 = 1;
        for ( k = v25; k < *(_DWORD *)(a2 + 4712); ++k )
        {
          if ( *(_DWORD *)(160LL * k + *(_QWORD *)(a2 + 4704) + 128) != v25 )
            v45 = ++v26;
        }
        v28 = 160LL * v26;
        if ( v28 > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x4617EBu);
          ExRaiseStatus(-1073741437);
        }
        v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v28, 0x6F4D744Eu);
        v43 = v5;
        v29 = 0;
        v41 = 0;
        for ( m = 0; m < *(_DWORD *)(a2 + 4712); ++m )
        {
          v31 = (_OWORD *)(*(_QWORD *)(a2 + 4704) + 160LL * m);
          if ( *((_DWORD *)v31 + 32) )
          {
            v32 = &v5[160 * v29];
            *(_OWORD *)v32 = *v31;
            *((_OWORD *)v32 + 1) = v31[1];
            *((_OWORD *)v32 + 2) = v31[2];
            *((_OWORD *)v32 + 3) = v31[3];
            *((_OWORD *)v32 + 4) = v31[4];
            *((_OWORD *)v32 + 5) = v31[5];
            *((_OWORD *)v32 + 6) = v31[6];
            *((_OWORD *)v32 + 7) = v31[7];
            *((_OWORD *)v32 + 8) = v31[8];
            *((_OWORD *)v32 + 9) = v31[9];
            v41 = ++v29;
          }
        }
        memset(&v5[160 * v29], 0, 0xA0uLL);
        if ( *(_BYTE *)(a2 + 778) <= 3u )
        {
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
        }
        LODWORD(Length) = v28;
        NtfsChangeAttributeValue(a1, *(__int64 *)v47, 0, v5, Length, 1, 1, 0, 0, v51);
      }
    }
  }
  else
  {
    v42 = -1073741774;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x461681u);
    v5 = v43;
  }
  if ( v36 )
  {
    if ( v51[2] )
    {
      v9 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_87;
      CcUnpinData(Bcb);
    }
    else
    {
      v51[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_87:
  NtfsCleanupAttributeContext(v9, v51);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v42;
}
