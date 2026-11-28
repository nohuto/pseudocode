/*
 * XREFs of NtfsAddToAttributeList @ 0x140141BAC
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8 (Feature_1103601978__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3646397753__private_IsEnabledDeviceUsageNoInline @ 0x14003F460 (Feature_3646397753__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x1400439CC (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x140043D6C (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPostFrsConsolidation @ 0x1400C0F98 (NtfsPostFrsConsolidation.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsIsTimeToConsolidateAllFileRecords @ 0x14026A34C (NtfsIsTimeToConsolidateAllFileRecords.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1402A9800 (NtfsRaiseFsLimitationStatusInternal.c)
 */

__int64 __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _DWORD *PoolWithTag; // r15
  unsigned __int64 v9; // r13
  unsigned int v10; // r12d
  size_t v11; // rax
  __int64 v12; // rcx
  _DWORD *v13; // r12
  int v14; // r9d
  __int64 v15; // r13
  __int64 v16; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v18; // r9d
  unsigned __int64 v19; // rbx
  int v20; // r9d
  unsigned int v21; // r9d
  unsigned int v22; // edx
  unsigned __int16 v23; // cx
  __int64 v24; // rax
  unsigned int v25; // r12d
  unsigned int v26; // ebx
  void *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // r13d
  __int64 v31; // rdx
  char v32; // bl
  __int64 v33; // rax
  SIZE_T *v34; // rax
  int v35; // r9d
  __int64 v36; // r12
  __int64 v37; // rcx
  __int64 v38; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-188h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-188h]
  char v42[8]; // [rsp+28h] [rbp-180h]
  __int64 v43; // [rsp+30h] [rbp-178h]
  char v44[8]; // [rsp+38h] [rbp-170h]
  char v45; // [rsp+50h] [rbp-158h]
  SIZE_T v46; // [rsp+58h] [rbp-150h] BYREF
  __int64 v47; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-140h]
  int v49; // [rsp+6Ch] [rbp-13Ch]
  unsigned int v50; // [rsp+70h] [rbp-138h]
  unsigned int v51; // [rsp+74h] [rbp-134h]
  __int64 v52; // [rsp+78h] [rbp-130h]
  int v53; // [rsp+80h] [rbp-128h]
  unsigned __int64 v54; // [rsp+88h] [rbp-120h]
  _BYTE *v55; // [rsp+90h] [rbp-118h]
  UNICODE_STRING v56; // [rsp+98h] [rbp-110h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-100h]
  __int64 v58[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v59; // [rsp+110h] [rbp-98h]
  __int128 v60; // [rsp+120h] [rbp-88h]
  _BYTE v61[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v61, 0, sizeof(v61));
  PoolWithTag = v61;
  v55 = v61;
  v45 = 1;
  v57 = a4[1];
  v9 = *a4;
  v54 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  LODWORD(v46) = v10;
  v11 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v55 = PoolWithTag;
    v11 = v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v58, 0, 0x58uLL);
  v51 = -1;
  v52 = 0LL;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 184LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x33B7Eu);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211838LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  if ( *(_BYTE *)(v9 + 9) )
    memmove(
      (char *)PoolWithTag + 26,
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)),
      2LL * *(unsigned __int8 *)(v9 + 9));
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  v13 = (_DWORD *)(a2 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v58) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211876, v14, v13, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033BA4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33BA4u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)v13, a2, 211876LL);
  }
  v15 = v58[0];
  v52 = v58[0];
  v16 = v58[1];
  v47 = v58[1];
  v53 = *(_DWORD *)(v58[0] + 4);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) == 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_915290426__private_IsEnabledDeviceUsageNoInline();
    v19 = a4[7];
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v19 >= a4[8] || *(_DWORD *)v19 != 16 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211902, v18, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033BBELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33BBEu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211902LL);
      }
    }
    else if ( *(_DWORD *)v19 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211918, v18, v13, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033BCELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33BCEu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211918LL);
    }
    if ( !*(_BYTE *)(v19 + 6) )
    {
      if ( (unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() && *(_WORD *)(a4[7] + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211947, v20, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28D00033BEBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33BEBu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211947LL);
      }
      if ( *(_BYTE *)(v15 + 8) )
        v21 = *(_DWORD *)(v15 + 56);
      else
        v21 = *(_DWORD *)(v15 + 16);
      v22 = *(unsigned __int16 *)(v19 + 26);
      v23 = LastCompactedSizeSignature;
      if ( (_WORD)v22 != LastCompactedSizeSignature || *(_DWORD *)(v19 + 28) > v21 )
      {
        v59 = 0LL;
        v60 = 0LL;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
        {
          *(_DWORD *)v44 = v21;
          LODWORD(v43) = *(_DWORD *)(v19 + 28);
          *(_DWORD *)v42 = v22;
          McTemplateU0ppiddd_EtwWriteTransfer(
            v22,
            &attrsup_c15358,
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            *(_QWORD *)v42,
            v43,
            *(_QWORD *)v44);
          v23 = LastCompactedSizeSignature;
        }
        HIWORD(v60) = 0;
        *(_DWORD *)((char *)&v60 + 10) = v23;
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, Length, 0, 1, 0, 1, (__int64)v58);
        if ( (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline() )
          v15 = v58[0];
        v52 = v15;
      }
      v51 = *(_DWORD *)(v19 + 28);
    }
    v16 = v47;
  }
  v24 = a4[7];
  v25 = *((_DWORD *)a4 + 8) - v24;
  v48 = v25;
  v26 = *((_DWORD *)a4 + 16) - v24;
  v50 = v26;
  if ( *(_BYTE *)(v15 + 8) || *(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24) >= (unsigned int)v46 )
  {
    v30 = v46;
  }
  else
  {
    LODWORD(v47) = 0;
    LODWORD(Length) = v46;
    NtfsChangeAttributeValue(a1, a2, Length, 1, 1, 0, 1, (__int64)v58);
    v45 = 0;
    NtfsMapAttributeValue(a1, a2, (PVOID *)a4 + 7, &v47, (PVOID *)a4 + 9, (LARGE_INTEGER)v58);
    if ( (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline() )
      v15 = v58[0];
    v52 = v15;
    v27 = (void *)a4[9];
    if ( (void *)a4[5] == v27 && v27 )
    {
      CcUnpinData(v27);
      a4[9] = 0LL;
    }
    if ( *(_BYTE *)(v15 + 8) )
    {
      v29 = a4[7];
      a4[4] = v29 + v25;
      a4[8] = v29 + v26;
      v28 = *(unsigned int *)(v15 + 56);
    }
    else
    {
      v28 = *(unsigned int *)(v15 + 16);
    }
    v49 = v28;
    v30 = v46;
    if ( (unsigned int)v28 > v26 + (unsigned int)v46 )
    {
      if ( v25 == v26 )
      {
        v26 = v28 - v46;
        v50 = v28 - v46;
        v25 = v28 - v46;
        v48 = v28 - v46;
        v31 = (unsigned int)(v28 - v46) + a4[7];
        a4[4] = v31;
        a4[8] = v31;
      }
      else
      {
        v46 = 0LL;
        v56 = 0LL;
        v32 = *(_BYTE *)(v54 + 8);
        v56.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v56.MaximumLength = v56.Length;
        v56.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v28, a4);
        memset(a4, 0, 0x58uLL);
        if ( v32 == 1 )
        {
          v33 = *((_QWORD *)PoolWithTag + 1);
          if ( v33 > 0 )
            v46 = v33 - 1;
        }
        v34 = &v46;
        if ( v32 != 1 )
          v34 = 0LL;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v56, (__int64)v34, 0, 0LL, 0, (__int64)a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212189, v35, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033CDDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33CDDu);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212189LL);
        }
        v36 = a4[4] + *(unsigned __int16 *)(a4[4] + 4LL);
        a4[4] = v36;
        v37 = a4[7];
        v25 = v36 - v37;
        v48 = v25;
        v26 = v49 - v30;
        v50 = v49 - v30;
        a4[8] = v37 + v49 - v30;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 && (unsigned __int8)NtfsIsTimeToConsolidateAllFileRecords(v26 + v30, v51) )
    NtfsPostFrsConsolidation(a1, a2);
  if ( !(unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() )
  {
    LODWORD(v47) = v26 + v30;
    if ( v26 + v30 <= 0x40000 )
      goto LABEL_61;
LABEL_87:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x33D34u);
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v47, 212276LL);
    __debugbreak();
    JUMPOUT(0x1401425BALL);
  }
  v54 = v26 + (unsigned __int64)v30;
  if ( v54 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x33D2Au);
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v54, 212266LL);
    goto LABEL_87;
  }
LABEL_61:
  LODWORD(Length) = v26 - v25;
  NtfsChangeAttributeValue(a1, a2, Length, v45, 1, 0, 1, (__int64)v58);
  LODWORD(Lengtha) = v30;
  NtfsChangeAttributeValue(a1, a2, Lengtha, 0, 1, 0, 0, (__int64)v58);
  v52 = v58[0];
  v38 = v57;
  if ( !*(_QWORD *)(v57 + 32) )
    *a4 += (unsigned int)(*(_DWORD *)(v58[0] + 4) - v53);
  a4[8] += v30;
  if ( PoolWithTag != (_DWORD *)v61 )
    ExFreePoolWithTag(PoolWithTag, 0);
  return NtfsCleanupAttributeContext(v38, v58);
}
