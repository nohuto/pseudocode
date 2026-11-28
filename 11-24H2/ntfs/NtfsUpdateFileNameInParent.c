/*
 * XREFs of NtfsUpdateFileNameInParent @ 0x1401A5C10
 * Callers:
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293978 (NtfsVerifyAndFixFileNameInIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfUpdateDupInfo @ 0x14019C09C (TxfUpdateDupInfo.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A66D0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x14028DF70 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295AE8 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  bool v10; // r12
  unsigned __int8 v11; // r15
  char v12; // r13
  __int64 v13; // r8
  char v14; // r15
  char v15; // r15
  char v16; // dl
  int v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int16 v20; // cx
  __int128 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // cl
  char v26; // al
  int v27; // eax
  char i; // bl
  __int64 v29; // r9
  char v30; // al
  int v31; // edx
  int v32; // r9d
  PVOID v33; // rsi
  __int64 v34; // rdi
  size_t v36; // [rsp+38h] [rbp-1B0h]
  size_t v37; // [rsp+38h] [rbp-1B0h]
  char v38; // [rsp+50h] [rbp-198h]
  char v39; // [rsp+53h] [rbp-195h] BYREF
  char v40; // [rsp+54h] [rbp-194h] BYREF
  char v41; // [rsp+55h] [rbp-193h]
  __int16 v42; // [rsp+58h] [rbp-190h] BYREF
  GUID *v43; // [rsp+60h] [rbp-188h] BYREF
  __int64 v44; // [rsp+68h] [rbp-180h]
  char v45; // [rsp+70h] [rbp-178h]
  int v46[2]; // [rsp+78h] [rbp-170h] BYREF
  PVOID P; // [rsp+80h] [rbp-168h] BYREF
  __int128 v48; // [rsp+88h] [rbp-160h] BYREF
  __int128 v49; // [rsp+98h] [rbp-150h] BYREF
  _DWORD v50[2]; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-138h]
  __int64 v52; // [rsp+B8h] [rbp-130h]
  int v53; // [rsp+C0h] [rbp-128h]
  __int64 v54; // [rsp+C8h] [rbp-120h]
  _QWORD v55[4]; // [rsp+D0h] [rbp-118h] BYREF
  _QWORD v56[12]; // [rsp+F0h] [rbp-F8h] BYREF
  __int128 v57; // [rsp+150h] [rbp-98h] BYREF
  __int128 v58; // [rsp+160h] [rbp-88h]
  __int128 v59; // [rsp+170h] [rbp-78h]
  __int64 v60; // [rsp+180h] [rbp-68h]
  __int64 v61; // [rsp+188h] [rbp-60h]
  GUID v62; // [rsp+190h] [rbp-58h] BYREF

  P = a3;
  v55[2] = a1;
  v55[1] = a2;
  v10 = 0;
  v38 = 0;
  v49 = 0LL;
  v48 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v11 = 0;
  v45 = 0;
  v12 = 0;
  v41 = 0;
  *(_QWORD *)v46 = 0LL;
  v54 = 0LL;
  memset(v56, 0, 0x58uLL);
  v50[1] = 0;
  v53 = 0;
  v50[0] = 6;
  v51 = a4;
  v52 = a5;
  v56[10] = v50;
  if ( *(int *)(*(_QWORD *)(a4 + 184) + 176LL) < 0 )
    goto LABEL_11;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v11 = 1;
    v19 = v44;
    goto LABEL_74;
  }
  v13 = *(_QWORD *)(a2 + 328);
  if ( !v13 || a2 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 184LL) )
    goto LABEL_4;
  v62 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
  v38 = 1;
  v22 = *(_QWORD *)(a2 + 328);
  if ( (*(_DWORD *)(v22 + 4) & 0x109) != 9 )
  {
    v25 = 1;
    goto LABEL_25;
  }
  v23 = *(_QWORD *)(v22 + 88);
  v57 = *(_OWORD *)(v23 + 16);
  v58 = *(_OWORD *)(v23 + 32);
  v59 = *(_OWORD *)(v23 + 48);
  v60 = *(_QWORD *)(v23 + 64);
  v24 = *(_QWORD *)(v22 + 24);
  v10 = v24 == *(_QWORD *)(a1 + 392);
  v62 = *(GUID *)(v24 + 256);
  ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
  v25 = 0;
  v38 = 0;
  if ( v10 )
    goto LABEL_24;
  v27 = TxfTransMgrSearchAddTrans(*(_QWORD *)(a2 + 320), &v62, 0LL, 0x10u, a1, &v43);
  if ( v27 == -1072103421 )
  {
    v11 = 1;
    v43 = 0LL;
    v19 = v44;
    goto LABEL_74;
  }
  if ( v27 && v27 != 29 )
  {
    v25 = 0;
LABEL_24:
    if ( !v10 )
      goto LABEL_25;
    goto LABEL_41;
  }
  v10 = 1;
  v25 = 0;
LABEL_41:
  *((_QWORD *)&v49 + 1) = a5 + 66;
  LOWORD(v49) = 2 * *(unsigned __int8 *)(a5 + 64);
  *((_QWORD *)&v48 + 1) = 0LL;
  LOWORD(v48) = 0;
LABEL_25:
  if ( v25 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
    v38 = 0;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a2 + 8, 0, (__int64)P);
  v14 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v14 & 3) - 1) <= 1u )
  {
    v15 = (v14 & 1) + 1;
    v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
    if ( !v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208311, v17, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032DB7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32DB7u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208311LL);
    }
    while ( v16 )
    {
      v18 = v56[0] + *(unsigned __int16 *)(v56[0] + 20LL);
      *(_QWORD *)v46 = v18;
      v54 = v18;
      if ( *(_BYTE *)(v18 + 65) == v15 )
        goto LABEL_8;
      if ( v56[5] )
      {
        LODWORD(v36) = 0;
        v26 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v36, (__int64)v56);
      }
      else
      {
        v26 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
      }
      v16 = v26;
    }
    v18 = *(_QWORD *)v46;
LABEL_8:
    if ( !v16 )
    {
      i = a6;
      if ( a6 )
      {
LABEL_56:
        if ( i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 208394, v17, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032E0ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E0Au);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 208394LL);
        }
      }
      else
      {
        NtfsCleanupAttributeContext(v18, v56);
        memset(v56, 0, 0x58uLL);
        v56[10] = v50;
        for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v56); i; i = v30 )
        {
          v29 = v56[0] + *(unsigned __int16 *)(v56[0] + 20LL);
          if ( ((*(_BYTE *)(a5 + 65) ^ *(_BYTE *)(v29 + 65)) & 3) == 0
            && *(_DWORD *)v29 == *(_DWORD *)a5
            && *(_BYTE *)(v29 + 64) == *(_BYTE *)(a5 + 64)
            && !memcmp((const void *)(v29 + 66), (const void *)(a5 + 66), 2LL * *(unsigned __int8 *)(v29 + 64)) )
          {
            goto LABEL_56;
          }
          if ( v56[5] )
          {
            LODWORD(v37) = 0;
            v30 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v37, (__int64)v56);
          }
          else
          {
            v30 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
          }
        }
      }
      *(_QWORD *)v46 = 0LL;
      P = 0LL;
      v42 = 0;
      v40 = 0;
      v39 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)v50,
                               (unsigned int)v46,
                               (unsigned int)&v40,
                               (__int64)&P,
                               (__int64)&v42,
                               (__int64)&v39) )
      {
        v61 = 0x14F00032E11LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2u, 208401, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E11LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x32E11u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 208401LL);
      }
      v33 = P;
      v34 = *(_QWORD *)v46;
      NtfsAttachCorruption_IndexEntry(a1, v31, 208401, v32, v46[0], v42, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E11LL);
      if ( v39 )
        ExFreePoolWithTag(v33, 0);
      if ( v40 )
      {
        v55[0] = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E11u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v55, 0, 208401LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32E11u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v46 + 184LL) + 8,
        *(_QWORD *)(*(_QWORD *)v46 + 184LL),
        208401LL);
    }
    NtfsUpdateFileNameInIndex(a1, a4, a2 + 8, a7, 0LL);
    if ( !v10 )
      goto LABEL_10;
    v20 = 2 * *(unsigned __int8 *)(*(_QWORD *)v46 + 64LL);
    if ( v15 == 2 )
    {
      *((_QWORD *)&v48 + 1) = *(_QWORD *)v46 + 66LL;
      LOWORD(v48) = v20;
    }
    else
    {
      *((_QWORD *)&v49 + 1) = *(_QWORD *)v46 + 66LL;
      LOWORD(v49) = v20;
      *((_QWORD *)&v48 + 1) = a5 + 66;
      LOWORD(v48) = 2 * *(unsigned __int8 *)(a5 + 64);
    }
  }
  if ( !v10 )
  {
LABEL_10:
    v11 = 0;
    v12 = 0;
LABEL_11:
    v19 = v44;
    goto LABEL_74;
  }
  if ( !v43 || v43 == *(GUID **)(a1 + 392) )
  {
    v19 = v44;
    v12 = 0;
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 392);
    v44 = v19;
    v12 = 1;
    v41 = 1;
    *(_QWORD *)(a1 + 392) = v43;
    v43 = 0LL;
  }
  v21 = &v48;
  if ( !*((_QWORD *)&v48 + 1) )
    v21 = 0LL;
  TxfUpdateDupInfo(a1, a4, (__int64)&v57, a2, (__int64)&v49, (__int64)v21);
  v11 = 0;
LABEL_74:
  if ( v38 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  if ( v43 )
    TxfDereferenceTransaction((__int64 *)&v43, 1);
  if ( v12 )
  {
    TxfDereferenceTransaction((__int64 *)(a1 + 392), 1);
    *(_QWORD *)(a1 + 392) = v19;
  }
  if ( v56[2] )
  {
    CcUnpinData((PVOID)v56[2]);
    v56[2] = 0LL;
  }
  if ( v56[5] )
  {
    CcUnpinData((PVOID)v56[5]);
    v56[5] = 0LL;
  }
  if ( v56[9] )
    CcUnpinData((PVOID)v56[9]);
  return v11;
}
