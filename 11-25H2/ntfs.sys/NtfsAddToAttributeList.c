/*
 * XREFs of NtfsAddToAttributeList
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsAddAttributeAllocation
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 * Callees:
 *     __security_check_cookie
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline
 *     Feature_3646397753__private_IsEnabledDeviceUsageNoInline
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppiddd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsIsTimeToConsolidateAllFileRecords
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPostFrsConsolidation
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r15
  unsigned __int64 v9; // r13
  _DWORD *v10; // r12
  size_t v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // r9
  __int16 v15; // r10
  __int64 v16; // r13
  __int64 v17; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v19; // r9
  char v20; // r10
  unsigned __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // r9
  char v24; // r10
  __int16 v25; // cx
  unsigned int v26; // r9d
  unsigned int v27; // edx
  unsigned __int16 v28; // cx
  __int64 v29; // rax
  unsigned int v30; // r12d
  unsigned int v31; // ebx
  void *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // r13d
  __int64 v36; // rdx
  char v37; // bl
  __int64 v38; // rax
  SIZE_T *v39; // rax
  char v40; // al
  __int64 v41; // r9
  __int16 v42; // r10
  __int64 v43; // r12
  __int64 v44; // rcx
  __int64 v45; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-188h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-188h]
  __int64 *v48; // [rsp+28h] [rbp-180h]
  __int64 v49; // [rsp+30h] [rbp-178h]
  char v50[8]; // [rsp+38h] [rbp-170h]
  char v51; // [rsp+50h] [rbp-158h]
  SIZE_T v52; // [rsp+58h] [rbp-150h] BYREF
  __int64 v53; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v54; // [rsp+68h] [rbp-140h]
  int v55; // [rsp+6Ch] [rbp-13Ch]
  unsigned int v56; // [rsp+70h] [rbp-138h]
  int v57; // [rsp+74h] [rbp-134h]
  __int64 v58; // [rsp+78h] [rbp-130h]
  int v59; // [rsp+80h] [rbp-128h]
  unsigned __int64 v60; // [rsp+88h] [rbp-120h]
  _BYTE *v61; // [rsp+90h] [rbp-118h]
  UNICODE_STRING v62; // [rsp+98h] [rbp-110h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-100h]
  __int64 v64[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v65; // [rsp+110h] [rbp-98h]
  __int128 v66; // [rsp+120h] [rbp-88h]
  _BYTE v67[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v67, 0, sizeof(v67));
  PoolWithTag = v67;
  v61 = v67;
  v51 = 1;
  v63 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v60 = v9;
  v10 = (_DWORD *)((2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8);
  LODWORD(v52) = (_DWORD)v10;
  v11 = (unsigned int)v10;
  if ( (unsigned int)v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)v10, 'AFtN');
    v61 = PoolWithTag;
    v11 = (unsigned int)v10;
  }
  memset(PoolWithTag, 0, v11);
  memset(v64, 0, 0x58uLL);
  v57 = -1;
  v58 = 0LL;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = (_WORD)v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
  {
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  }
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 184LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000304, 0x33B7Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 211838LL);
    goto LABEL_69;
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  if ( *(_BYTE *)(v9 + 9) )
  {
    memmove(
      (char *)PoolWithTag + 26,
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)),
      2LL * *(unsigned __int8 *)(v9 + 9));
  }
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  v10 = (_DWORD *)(a2 + 8);
  v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v64);
  v15 = 0;
  if ( !v13 )
  {
LABEL_69:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, v15 + 2, 0x4700033BA4LL, v14, v10, a2, v15);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033BA4LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33BA4u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v10, a2, 211876LL);
    goto LABEL_72;
  }
  v16 = v64[0];
  v58 = v64[0];
  v17 = v64[1];
  v53 = v64[1];
  v59 = *(_DWORD *)(v64[0] + 4);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) == 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_915290426__private_IsEnabledDeviceUsageNoInline();
    v20 = 0;
    v21 = *(_QWORD *)(a4 + 56);
    if ( !IsEnabledDeviceUsageNoInline )
    {
      if ( *(_DWORD *)v21 == 16 )
      {
LABEL_17:
        if ( *(_BYTE *)(v21 + 6) )
        {
LABEL_32:
          v17 = v53;
          goto LABEL_33;
        }
        v22 = Feature_1103601978__private_IsEnabledDeviceUsageNoInline();
        v24 = 0;
        if ( !v22 || (v25 = 32, *(_WORD *)(*(_QWORD *)(a4 + 56) + 4LL) >= 0x20u) )
        {
          if ( *(_BYTE *)(v16 + 8) )
          {
            v26 = *(_DWORD *)(v16 + 56);
          }
          else
          {
            v26 = *(_DWORD *)(v16 + 16);
          }
          v27 = *(unsigned __int16 *)(v21 + 26);
          v28 = LastCompactedSizeSignature;
          if ( (_WORD)v27 != LastCompactedSizeSignature || *(_DWORD *)(v21 + 28) > v26 )
          {
            v65 = 0LL;
            v66 = 0LL;
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10) != 0 )
            {
              *(_DWORD *)v50 = v26;
              LODWORD(v49) = *(_DWORD *)(v21 + 28);
              LODWORD(v48) = v27;
              McTemplateU0ppiddd_EtwWriteTransfer(
                v27,
                &attrsup_c15358,
                *(_QWORD *)(a2 + 96),
                a1,
                *(_QWORD *)(a2 + 8),
                v48,
                v49,
                *(_QWORD *)v50);
              v28 = LastCompactedSizeSignature;
            }
            HIWORD(v66) = 0;
            *(_DWORD *)((char *)&v66 + 10) = v28;
            LODWORD(Length) = 6;
            NtfsChangeAttributeValue(a1, a2, Length, 0, 1, 0, 1, (__int64)v64);
            if ( (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline() )
            {
              v16 = v64[0];
            }
            v58 = v16;
          }
          v57 = *(_DWORD *)(v21 + 28);
          goto LABEL_32;
        }
LABEL_78:
        NtfsAttachCorruption_BadOrOrphanFRS(a1, v25 - 30, 0x28D00033BEBLL, v23, (_DWORD *)(a2 + 8), a2, v24);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28D00033BEBLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33BEBu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211947LL);
        goto LABEL_81;
      }
LABEL_75:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18500033BCELL, v19, v10, a2, v20);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033BCELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33BCEu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211918LL);
      goto LABEL_78;
    }
    if ( v21 < *(_QWORD *)(a4 + 64) && *(_DWORD *)v21 == 16 )
    {
      goto LABEL_17;
    }
LABEL_72:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x18500033BBELL, v19, (_DWORD *)(a2 + 8), a2, v20);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033BBELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33BBEu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 211902LL);
    goto LABEL_75;
  }
LABEL_33:
  v29 = *(_QWORD *)(a4 + 56);
  v30 = *(_DWORD *)(a4 + 32) - v29;
  v54 = v30;
  v31 = *(_DWORD *)(a4 + 64) - v29;
  v56 = v31;
  if ( *(_BYTE *)(v16 + 8) || *(_DWORD *)(v17 + 28) - *(_DWORD *)(v17 + 24) >= (unsigned int)v52 )
  {
    v35 = v52;
    goto LABEL_54;
  }
  LODWORD(v53) = 0;
  LODWORD(Length) = v52;
  NtfsChangeAttributeValue(a1, a2, Length, 1, 1, 0, 1, (__int64)v64);
  v51 = 0;
  v48 = v64;
  NtfsMapAttributeValue(a1, a2, a4 + 56, &v53, a4 + 72);
  if ( (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = v64[0];
  }
  v58 = v16;
  v32 = *(void **)(a4 + 72);
  if ( *(void **)(a4 + 40) == v32 && v32 )
  {
    CcUnpinData(v32);
    *(_QWORD *)(a4 + 72) = 0LL;
  }
  if ( *(_BYTE *)(v16 + 8) )
  {
    v34 = *(_QWORD *)(a4 + 56);
    *(_QWORD *)(a4 + 32) = v34 + v30;
    *(_QWORD *)(a4 + 64) = v34 + v31;
    v33 = *(unsigned int *)(v16 + 56);
  }
  else
  {
    v33 = *(unsigned int *)(v16 + 16);
  }
  v55 = v33;
  v35 = v52;
  if ( (unsigned int)v33 > v31 + (unsigned int)v52 )
  {
    if ( v30 == v31 )
    {
      v31 = v33 - v52;
      v56 = v33 - v52;
      v30 = v33 - v52;
      v54 = v33 - v52;
      v36 = (unsigned int)(v33 - v52) + *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 32) = v36;
      *(_QWORD *)(a4 + 64) = v36;
      goto LABEL_54;
    }
    v52 = 0LL;
    v62 = 0LL;
    v37 = *(_BYTE *)(v60 + 8);
    v62.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
    v62.MaximumLength = v62.Length;
    v62.Buffer = (PWCH)(PoolWithTag + 7);
    NtfsCleanupAttributeContext(v33, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( v37 == 1 )
    {
      v38 = *((_QWORD *)PoolWithTag + 1);
      if ( v38 > 0 )
      {
        v52 = v38 - 1;
      }
    }
    v39 = &v52;
    if ( v37 != 1 )
    {
      v39 = 0LL;
    }
    v40 = NtfsLookupInFileRecord(a1, a2, &v62, (__int64)v39, 0, 0LL, 0, a4);
    v42 = 0;
    if ( v40 )
    {
      v43 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
      *(_QWORD *)(a4 + 32) = v43;
      v44 = *(_QWORD *)(a4 + 56);
      v30 = v43 - v44;
      v54 = v30;
      v31 = v55 - v35;
      v56 = v55 - v35;
      *(_QWORD *)(a4 + 64) = v44 + v55 - v35;
      goto LABEL_54;
    }
LABEL_81:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, v42 + 2, 0x4800033CDDLL, v41, (_DWORD *)(a2 + 8), a2, v42);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033CDDLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33CDDu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 212189LL);
    goto LABEL_84;
  }
LABEL_54:
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 && NtfsIsTimeToConsolidateAllFileRecords(v31 + v35, v57) )
  {
    NtfsPostFrsConsolidation(a1, a2);
  }
  if ( (unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() )
  {
    v60 = v31 + (unsigned __int64)v35;
    if ( v60 <= 0x40000 )
    {
      goto LABEL_61;
    }
LABEL_84:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x33D2Au);
    }
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v60, 212266LL, (int)v48, v49);
  }
  LODWORD(v53) = v31 + v35;
  if ( v31 + v35 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x33D34u);
    }
    NtfsRaiseFsLimitationStatusInternal(4, a1, a2, (unsigned int)v53, 212276LL, (int)v48, v49);
  }
LABEL_61:
  LODWORD(Length) = v31 - v30;
  NtfsChangeAttributeValue(a1, a2, Length, v51, 1, 0, 1, (__int64)v64);
  LODWORD(Lengtha) = v35;
  NtfsChangeAttributeValue(a1, a2, Lengtha, 0, 1, 0, 0, (__int64)v64);
  v58 = v64[0];
  v45 = v63;
  if ( !*(_QWORD *)(v63 + 32) )
  {
    *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v64[0] + 4) - v59);
  }
  *(_QWORD *)(a4 + 64) += v35;
  if ( PoolWithTag != (_DWORD *)v67 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  NtfsCleanupAttributeContext(v45, v64);
}
