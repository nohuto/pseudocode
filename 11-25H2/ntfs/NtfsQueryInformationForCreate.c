/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1401BE450
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x140037EA8 (TxfDereferenceForDefaultReader.c)
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230 (Feature_3631731002__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMapExistingEas @ 0x140137CF0 (NtfsMapExistingEas.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DBE0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQuerySecurity @ 0x14016FD28 (NtfsQuerySecurity.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryStatInfo @ 0x1401BF320 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401C03F0 (NtfsQueryStatLxInfo.c)
 */

void __fastcall NtfsQueryInformationForCreate(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r14d
  char *v5; // rdi
  unsigned int v6; // r15d
  __int64 v7; // r12
  __int64 v8; // r13
  int *v9; // r14
  int v10; // edx
  __int64 v11; // r8
  int v12; // ecx
  int v13; // edx
  unsigned int v14; // esi
  __int64 v15; // r12
  int Security; // r14d
  bool v17; // al
  __int64 v18; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v20; // rsi
  __int64 v21; // rax
  unsigned int v22; // edx
  char v23; // cl
  int v24; // eax
  unsigned __int64 v25; // r10
  const void *v26; // r9
  size_t v27; // r8
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  void *v32; // rcx
  PVOID PoolWithTag; // rax
  int StatLxInfo; // eax
  int v35; // eax
  __int64 v36; // rcx
  bool v37; // al
  __int64 v38; // rcx
  void *v39; // rdx
  char v40; // [rsp+51h] [rbp-1B7h]
  bool v41; // [rsp+52h] [rbp-1B6h]
  unsigned int v42; // [rsp+58h] [rbp-1B0h]
  unsigned int v43; // [rsp+60h] [rbp-1A8h]
  unsigned int v44; // [rsp+60h] [rbp-1A8h]
  __int64 v45; // [rsp+68h] [rbp-1A0h]
  _DWORD *v46; // [rsp+68h] [rbp-1A0h]
  __int64 v47; // [rsp+70h] [rbp-198h]
  __int64 v48; // [rsp+70h] [rbp-198h]
  unsigned int v49; // [rsp+78h] [rbp-190h]
  unsigned int v50; // [rsp+7Ch] [rbp-18Ch]
  ULONG v51; // [rsp+84h] [rbp-184h] BYREF
  __int64 v52; // [rsp+88h] [rbp-180h]
  char *v53; // [rsp+90h] [rbp-178h]
  unsigned int v54; // [rsp+98h] [rbp-170h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-168h]
  PVOID v56; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-150h]
  __int128 v59; // [rsp+C0h] [rbp-148h]
  __int64 v60[3]; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v61; // [rsp+E8h] [rbp-120h]
  __int128 v62; // [rsp+F0h] [rbp-118h]
  _DWORD *v63; // [rsp+100h] [rbp-108h]
  _QWORD v64[12]; // [rsp+110h] [rbp-F8h] BYREF
  _QWORD v65[19]; // [rsp+170h] [rbp-98h] BYREF
  unsigned int NumberOfBytes; // [rsp+218h] [rbp+10h]
  unsigned int NumberOfBytesa; // [rsp+218h] [rbp+10h]
  int v69; // [rsp+220h] [rbp+18h]
  int v70; // [rsp+228h] [rbp+20h]
  unsigned int v71; // [rsp+228h] [rbp+20h]

  v4 = a1;
  v5 = *(char **)(a3 + 208);
  v53 = v5;
  v6 = *(_DWORD *)(a3 + 204);
  v45 = *(_QWORD *)(a3 + 96);
  v60[2] = v45;
  v7 = a3 + 112;
  v61 = a3 + 112;
  v8 = *(_QWORD *)(a3 + 112);
  v55 = v8;
  if ( v8 )
    v70 = *(unsigned __int8 *)(v8 + 88);
  else
    v70 = 5;
  NumberOfBytes = 0;
  v49 = 0;
  v50 = 0;
  v52 = 0LL;
  v56 = 0LL;
  v47 = 0LL;
  v58 = 0LL;
  v41 = 0;
  v51 = 0;
  if ( v6 < 0x10 )
    return;
  memset(v65, 0, 0x58uLL);
  if ( (*(_DWORD *)v5 & 2) != 0 )
  {
    memset(v64, 0, sizeof(v64));
    LODWORD(v57) = 96;
    *((_DWORD *)v5 + 1) |= 2u;
    StatLxInfo = NtfsQueryStatLxInfo(
                   v4,
                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
                   0,
                   *(_QWORD *)(a3 + 104),
                   v64,
                   (__int64)&v57,
                   0LL);
    if ( StatLxInfo < 0 )
    {
      if ( StatLxInfo == -1073741275 )
      {
        *((_DWORD *)v5 + 3) |= 2u;
        goto LABEL_5;
      }
    }
    else
    {
      if ( (*(_DWORD *)v5 & 1) != 0 && v6 >= 0x58 )
      {
        *((_DWORD *)v5 + 1) |= 1u;
        *((_QWORD *)v5 + 2) = v64[0];
        *((_QWORD *)v5 + 3) = v64[1];
        *((_QWORD *)v5 + 4) = v64[2];
        *((_QWORD *)v5 + 5) = v64[3];
        *((_QWORD *)v5 + 6) = v64[4];
        *((_QWORD *)v5 + 7) = v64[5];
        *((_QWORD *)v5 + 8) = v64[6];
        *((_QWORD *)v5 + 9) = v64[7];
        *((_DWORD *)v5 + 20) = v64[8];
      }
      if ( v6 >= 0x74 )
      {
        *((_DWORD *)v5 + 22) = HIDWORD(v64[8]);
        *(_QWORD *)(v5 + 92) = v64[9];
        *(_QWORD *)(v5 + 100) = v64[10];
        *(_QWORD *)(v5 + 108) = v64[11];
        goto LABEL_5;
      }
    }
    *((_DWORD *)v5 + 2) |= 2u;
  }
LABEL_5:
  v9 = (int *)(v5 + 4);
  v57 = (__int64)(v5 + 4);
  v10 = *((_DWORD *)v5 + 1);
  if ( (v10 & 1) == 0 && (*v5 & 1) != 0 )
  {
    *v9 = v10 | 1;
    if ( v6 < 0x58 )
    {
      *((_DWORD *)v5 + 2) |= 1u;
    }
    else
    {
      memset(v64, 0, 0x48uLL);
      LODWORD(v60[0]) = 72;
      NtfsQueryStatInfo(
        a1,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
        0,
        *(_QWORD *)(a3 + 104),
        v64,
        (__int64)v60,
        0LL,
        0);
      *((_QWORD *)v5 + 2) = v64[0];
      *((_QWORD *)v5 + 3) = v64[1];
      *((_QWORD *)v5 + 4) = v64[2];
      *((_QWORD *)v5 + 5) = v64[3];
      *((_QWORD *)v5 + 6) = v64[4];
      *((_QWORD *)v5 + 7) = v64[5];
      *((_QWORD *)v5 + 8) = v64[6];
      *((_QWORD *)v5 + 9) = v64[7];
      *((_DWORD *)v5 + 20) = v64[8];
    }
  }
  if ( (*(_DWORD *)v5 & 4) == 0 )
    goto LABEL_9;
  *v9 |= 4u;
  if ( v6 < 0x88 )
  {
    *((_DWORD *)v5 + 2) |= 4u;
LABEL_9:
    v11 = v45;
    goto LABEL_10;
  }
  v54 = 0;
  v40 = 0;
  if ( NtfsLookupInFileRecord(a1, v45, (_DWORD *)(v45 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v65) )
  {
    v18 = v65[0] + *(unsigned __int16 *)(v65[0] + 20LL);
    v47 = v18;
    v58 = v18;
    if ( *(_DWORD *)(v18 + 4) )
    {
      v40 = 1;
      v52 = NtfsMapExistingEas(a1, v45, (__int64)&v56, (__int64)&v54);
      IsEnabledDeviceUsageNoInline = Feature_3631731002__private_IsEnabledDeviceUsageNoInline();
      v18 = v47;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( *(_DWORD *)(v47 + 4) > v54 )
          *(_DWORD *)(v47 + 4) = v54;
      }
    }
  }
  else
  {
    v18 = 0LL;
  }
  if ( v40 )
  {
    NumberOfBytes = (*(_DWORD *)(v18 + 4) + 7) & 0xFFFFFFF8;
    v49 = NumberOfBytes;
  }
  else
  {
    *((_DWORD *)v5 + 3) |= 4u;
  }
  v11 = v45;
LABEL_10:
  v12 = *(_DWORD *)v5;
  if ( (*(_DWORD *)v5 & 8) == 0 )
  {
    v13 = v70;
    goto LABEL_12;
  }
  *v9 |= 8u;
  if ( v6 < 0xB0 )
  {
    v13 = v70;
  }
  else
  {
    v17 = *(_QWORD *)v7 && (*(_DWORD *)(*(_QWORD *)v7 + 4LL) & 0x2000) != 0;
    v13 = v70;
    if ( !v17 && (unsigned int)(v70 - 2) <= 1 )
    {
      *((_QWORD *)v5 + 19) = *(_QWORD *)(v11 + 288);
      *((_QWORD *)v5 + 21) = 0LL;
      *((_QWORD *)v5 + 20) = *(_QWORD *)(v11 + 8);
      goto LABEL_12;
    }
  }
  *((_DWORD *)v5 + 2) |= 8u;
LABEL_12:
  if ( (v12 & 0x10) != 0 )
  {
    *v9 |= 0x10u;
    if ( v6 < 0xC8 || ((v13 - 2) & 0xFFFFFFFA) != 0 || v13 == 7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0889u);
      v35 = -1073741811;
      v14 = v49;
      v47 = v58;
      goto LABEL_119;
    }
    if ( v8 && *(int *)(v8 + 4) >= 0 )
    {
      v35 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(a3 + 32), 0, 0, 0LL);
      if ( v35 )
        goto LABEL_118;
      v36 = *(_QWORD *)(v8 + 80);
      v37 = v36 && (*(_DWORD *)(v36 + 4) & 2) != 0 && *(_DWORD *)(v36 + 36);
      v41 = v37;
      v11 = v45;
    }
    v35 = NtfsQuerySecurity(a1, v8, v11, (DWORD *)v5 + 44, 0LL, &v51);
    if ( v35 == -1073741789 || v35 == -2147483643 )
    {
      v14 = ((v51 + 7) & 0xFFFFFFF8) + NumberOfBytes;
      v35 = 0;
      goto LABEL_119;
    }
LABEL_118:
    v14 = NumberOfBytes;
LABEL_119:
    v15 = v45;
    if ( v35 < 0 )
      *((_DWORD *)v5 + 2) |= 0x10u;
    goto LABEL_14;
  }
  v14 = NumberOfBytes;
  v15 = v45;
LABEL_14:
  if ( v6 >= 0x98 )
  {
    if ( v14 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, v14, 0x6351744Eu);
      *((_QWORD *)v5 + 18) = PoolWithTag;
      if ( PoolWithTag )
        *((_DWORD *)v5 + 35) = v14;
    }
  }
  if ( (*v9 & 4) == 0 || (*((_DWORD *)v5 + 2) & 4) != 0 || (*((_DWORD *)v5 + 3) & 4) != 0 )
  {
    Security = -1073741823;
  }
  else
  {
    Security = -1073741823;
    v62 = 0xC0000001uLL;
    v20 = v47;
    if ( v6 < 0x98 )
    {
      *((_QWORD *)v5 + 16) = ExAllocatePoolWithTag(PoolType, *(unsigned int *)(v47 + 4), 0x6551744Eu);
    }
    else
    {
      v21 = *((_QWORD *)v5 + 18);
      if ( v21 )
      {
        *((_QWORD *)v5 + 16) = v21;
        v50 = (*(_DWORD *)(v47 + 4) + 7) & 0xFFFFFFF8;
      }
    }
    v61 = *((_QWORD *)v5 + 16);
    if ( v61 )
    {
      v71 = *(_DWORD *)(v47 + 4);
      *((_DWORD *)v5 + 30) = v71;
      v22 = 0;
      v42 = 0;
      v59 = 0LL;
      v23 = 0;
      v46 = 0LL;
      v63 = 0LL;
      v43 = 0;
      NumberOfBytesa = 0;
      while ( v22 < *(_DWORD *)(v20 + 4) )
      {
        v48 = v22;
        v24 = Feature_3631731002__private_IsEnabledDeviceUsageNoInline();
        v22 = v42;
        if ( v24 )
        {
          v25 = *(unsigned int *)(v20 + 4);
          if ( v48 + 9 > v25 )
            goto LABEL_60;
          v26 = (const void *)(v48 + v52);
          v27 = *(unsigned __int16 *)(v48 + v52 + 6) + (unsigned int)*(unsigned __int8 *)(v48 + v52 + 5) + 9;
          v69 = v27;
          if ( (unsigned int)v27 + v42 > (unsigned int)v25 )
            goto LABEL_60;
        }
        else
        {
          v26 = (const void *)(v48 + v52);
          v27 = *(unsigned __int16 *)(v48 + v52 + 6) + (unsigned int)*(unsigned __int8 *)(v48 + v52 + 5) + 9;
          v69 = *(unsigned __int16 *)(v48 + v52 + 6) + *(unsigned __int8 *)(v48 + v52 + 5) + 9;
        }
        if ( (unsigned int)v27 + NumberOfBytesa > v71 )
        {
          v23 = 1;
          break;
        }
        v44 = NumberOfBytesa + v43;
        v46 = (_DWORD *)(v61 + v44);
        memmove(v46, v26, v27);
        v63 = v46;
        v71 -= v69 + NumberOfBytesa;
        v43 = v69 + v44;
        if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
        {
          v28 = *(_DWORD *)(v48 + v52);
          if ( !v28 )
            v28 = (*(unsigned __int8 *)(v48 + v52 + 5) + *(unsigned __int16 *)(v48 + v52 + 6) + 12) & 0xFFFFFFFC;
          v22 = v42;
          if ( v28 < ((v69 + 3) & 0xFFFFFFFC) || v28 + v42 < v42 )
          {
LABEL_60:
            v23 = 0;
            break;
          }
          v22 = v28 + v42;
          NumberOfBytesa = v28 - v69;
        }
        else
        {
          v29 = (v69 + 3) & 0xFFFFFFFC;
          v22 = v29 + v42;
          NumberOfBytesa = v29 - v69;
        }
        v42 = v22;
        v23 = 0;
      }
      if ( v46 )
      {
        *v46 = 0;
        *((_QWORD *)&v59 + 1) = v43;
        if ( v23 )
          LODWORD(v59) = -2147483643;
        else
          LODWORD(v59) = 0;
      }
      else
      {
        *((_QWORD *)&v59 + 1) = 0LL;
        v30 = *(_DWORD *)(v20 + 4);
        if ( v30 )
        {
          if ( v22 >= v30 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x80000012, 0xE09C5u);
            LODWORD(v59) = -2147483630;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xE09C9u);
            LODWORD(v59) = -1073741789;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000052, 0xE09C1u);
          LODWORD(v59) = -1073741742;
        }
      }
      v62 = v59;
      v31 = v59;
    }
    else
    {
      v31 = v62;
    }
    if ( v31 < 0 )
    {
      if ( v6 < 0x98 )
      {
        v32 = (void *)*((_QWORD *)v5 + 16);
        if ( v32 )
          ExFreePoolWithTag(v32, 0);
      }
      *((_QWORD *)v5 + 16) = 0LL;
      *((_DWORD *)v5 + 30) = 0;
      *((_DWORD *)v5 + 2) |= 4u;
    }
  }
  if ( (*((_DWORD *)v5 + 1) & 0x10) != 0 && (*((_DWORD *)v5 + 2) & 0x10) == 0 && (*((_DWORD *)v5 + 3) & 0x10) == 0 )
  {
    v38 = *((_QWORD *)v5 + 18);
    if ( v38 )
    {
      v39 = (void *)(v38 + v50);
      *((_QWORD *)v5 + 24) = v39;
      *((_DWORD *)v5 + 47) = v51;
      Security = NtfsQuerySecurity(a1, v8, v15, (DWORD *)v5 + 44, v39, (ULONG *)v5 + 47);
    }
    if ( Security < 0 )
    {
      *((_QWORD *)v5 + 24) = 0LL;
      *((_DWORD *)v5 + 47) = 0;
      *((_DWORD *)v5 + 2) |= 0x10u;
    }
  }
  if ( v41 )
    TxfDereferenceForDefaultReader(v8);
  if ( v65[2] )
  {
    CcUnpinData((PVOID)v65[2]);
    v65[2] = 0LL;
  }
  if ( v65[5] )
  {
    CcUnpinData((PVOID)v65[5]);
    v65[5] = 0LL;
  }
  if ( v65[9] )
  {
    CcUnpinData((PVOID)v65[9]);
    v65[9] = 0LL;
  }
  if ( v56 )
  {
    CcUnpinData(v56);
    v56 = 0LL;
  }
  FsRtlAcknowledgeEcp(v5);
}
