/*
 * XREFs of NtfsUpdateFileNameInParent
 * Callers:
 *     NtfsUpdateDuplicateInfo
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileNameInIndex
 *     TxfDereferenceTransaction
 *     TxfTransMgrSearchAddTrans
 *     TxfUpdateDupInfo
 */

__int64 __fastcall NtfsUpdateFileNameInParent(
        __int64 a1,
        _QWORD *a2,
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
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int16 v20; // cx
  unsigned __int16 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  char v25; // cl
  char v26; // al
  int v27; // eax
  char i; // bl
  __int64 v29; // r9
  char v30; // al
  __int64 v31; // rdx
  __int64 v32; // r9
  PVOID v33; // rsi
  __int64 v34; // rdi
  size_t v36; // [rsp+38h] [rbp-1B0h]
  size_t v37; // [rsp+38h] [rbp-1B0h]
  char v38; // [rsp+50h] [rbp-198h]
  bool v39; // [rsp+53h] [rbp-195h] BYREF
  char v40; // [rsp+54h] [rbp-194h] BYREF
  char v41; // [rsp+55h] [rbp-193h]
  unsigned __int16 v42; // [rsp+58h] [rbp-190h] BYREF
  GUID *v43; // [rsp+60h] [rbp-188h] BYREF
  __int64 v44; // [rsp+68h] [rbp-180h]
  char v45; // [rsp+70h] [rbp-178h]
  int v46[2]; // [rsp+78h] [rbp-170h] BYREF
  PVOID P; // [rsp+80h] [rbp-168h] BYREF
  __int128 v48; // [rsp+88h] [rbp-160h] BYREF
  __int128 v49; // [rsp+98h] [rbp-150h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-130h]
  int v52; // [rsp+C0h] [rbp-128h]
  __int64 v53; // [rsp+C8h] [rbp-120h]
  __int64 v54[4]; // [rsp+D0h] [rbp-118h] BYREF
  _QWORD v55[12]; // [rsp+F0h] [rbp-F8h] BYREF
  __int128 v56; // [rsp+150h] [rbp-98h] BYREF
  __int128 v57; // [rsp+160h] [rbp-88h]
  __int128 v58; // [rsp+170h] [rbp-78h]
  __int64 v59; // [rsp+180h] [rbp-68h]
  __int64 v60; // [rsp+188h] [rbp-60h]
  GUID v61; // [rsp+190h] [rbp-58h] BYREF

  P = a3;
  v54[2] = a1;
  v54[1] = (__int64)a2;
  v10 = 0;
  v38 = 0;
  v49 = 0LL;
  v48 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v11 = 0;
  v45 = 0;
  v12 = 0;
  v41 = 0;
  *(_QWORD *)v46 = 0LL;
  v53 = 0LL;
  memset(v55, 0, 0x58uLL);
  DWORD1(v50) = 0;
  v52 = 0;
  LODWORD(v50) = 6;
  *((_QWORD *)&v50 + 1) = a4;
  v51 = a5;
  v55[10] = &v50;
  if ( *(int *)(*(_QWORD *)(a4 + 184) + 176LL) < 0 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v11 = 1;
    v19 = v44;
    goto LABEL_74;
  }
  v13 = a2[41];
  if ( !v13 || a2 == *(_QWORD **)(*(_QWORD *)(a2[12] + 32LL) + 184LL) )
  {
    goto LABEL_4;
  }
  v61 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
  v38 = 1;
  v22 = a2[41];
  if ( (*(_DWORD *)(v22 + 4) & 0x109) != 9 )
  {
    v25 = 1;
    goto LABEL_25;
  }
  v23 = *(_QWORD *)(v22 + 88);
  v56 = *(_OWORD *)(v23 + 16);
  v57 = *(_OWORD *)(v23 + 32);
  v58 = *(_OWORD *)(v23 + 48);
  v59 = *(_QWORD *)(v23 + 64);
  v24 = *(_QWORD *)(v22 + 24);
  v10 = v24 == *(_QWORD *)(a1 + 392);
  v61 = *(GUID *)(v24 + 256);
  ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
  v25 = 0;
  v38 = 0;
  if ( v10 )
  {
    goto LABEL_24;
  }
  v27 = TxfTransMgrSearchAddTrans(a2[40], &v61, 0LL, 0x10u, a1, &v43);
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
    {
      goto LABEL_25;
    }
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
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41] + 136LL));
    v38 = 0;
  }
LABEL_4:
  NtfsUpdateFileNameInIndex(a1, a4, a5, a2 + 16, a2 + 1, 0, (__int64)P);
  v14 = *(_BYTE *)(a5 + 65);
  if ( (unsigned __int8)((v14 & 3) - 1) <= 1u )
  {
    v15 = (v14 & 1) + 1;
    v16 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            (__int64)a2,
            (_DWORD *)a2 + 2,
            48LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v55);
    if ( !v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x14E00032DB7LL, v17, (_DWORD *)a2 + 2, (__int64)a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14E00032DB7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32DB7u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, a2 + 1, (__int64)a2, 208311LL);
    }
    while ( v16 )
    {
      v18 = v55[0] + *(unsigned __int16 *)(v55[0] + 20LL);
      *(_QWORD *)v46 = v18;
      v53 = v18;
      if ( *(_BYTE *)(v18 + 65) == v15 )
      {
        goto LABEL_8;
      }
      if ( v55[5] )
      {
        LODWORD(v36) = 0;
        v26 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, (__int64)a2, 0x30u, 0LL, 0LL, 0, 0LL, v36, (__int64)v55);
      }
      else
      {
        v26 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, (__int64)a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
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
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3E00032E0ALL, v17, (_DWORD *)a2 + 2, (__int64)a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3E00032E0ALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32E0Au);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000102, a2 + 1, (__int64)a2, 208394LL);
        }
      }
      else
      {
        NtfsCleanupAttributeContext(v18, v55);
        memset(v55, 0, 0x58uLL);
        v55[10] = &v50;
        for ( i = NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    (__int64)a2,
                    (_DWORD *)a2 + 2,
                    48LL,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v55); i; i = v30 )
        {
          v29 = v55[0] + *(unsigned __int16 *)(v55[0] + 20LL);
          if ( ((*(_BYTE *)(a5 + 65) ^ *(_BYTE *)(v29 + 65)) & 3) == 0
            && *(_DWORD *)v29 == *(_DWORD *)a5
            && *(_BYTE *)(v29 + 64) == *(_BYTE *)(a5 + 64)
            && !memcmp((const void *)(v29 + 66), (const void *)(a5 + 66), 2LL * *(unsigned __int8 *)(v29 + 64)) )
          {
            goto LABEL_56;
          }
          if ( v55[5] )
          {
            LODWORD(v37) = 0;
            v30 = NtfsLookupExternalAttribute(
                    (_LIST_ENTRY *)a1,
                    (__int64)a2,
                    0x30u,
                    0LL,
                    0LL,
                    0,
                    0LL,
                    v37,
                    (__int64)v55);
          }
          else
          {
            v30 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, (__int64)a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
          }
        }
      }
      *(_QWORD *)v46 = 0LL;
      P = 0LL;
      v42 = 0;
      v40 = 0;
      v39 = 0;
      if ( !NtfsGetIndexEntryValueFromHint(a1, &v50, v46, &v40, (__int64 *)&P, &v42, &v39) )
      {
        v60 = 0x14F00032E11LL;
        NtfsAttachCorruptionSimple(a1, 2u, 2, 0x14F00032E11LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E11LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x32E11u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 208401LL);
      }
      v33 = P;
      v34 = *(_QWORD *)v46;
      NtfsAttachCorruption_IndexEntry(a1, v31, 0x14F00032E11LL, v32, *(__int64 *)v46, v42, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x14F00032E11LL);
      if ( v39 )
      {
        ExFreePoolWithTag(v33, 0);
      }
      if ( v40 )
      {
        v54[0] = *(_QWORD *)(*(_QWORD *)(v34 + 184) + 8LL);
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 184) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32E11u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, v54, 0LL, 208401LL);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32E11u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)v46 + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)v46 + 184LL),
        208401LL);
    }
    NtfsUpdateFileNameInIndex(a1, a4, v18, a2 + 16, a2 + 1, a7, 0LL);
    if ( !v10 )
    {
      goto LABEL_10;
    }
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
  v21 = (unsigned __int16 *)&v48;
  if ( !*((_QWORD *)&v48 + 1) )
  {
    v21 = 0LL;
  }
  TxfUpdateDupInfo(a1, a4, (__int64)&v56, (__int64)a2, (unsigned __int16 *)&v49, v21);
  v11 = 0;
LABEL_74:
  if ( v38 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41] + 136LL));
  }
  if ( v43 )
  {
    TxfDereferenceTransaction((__int64 *)&v43, 1);
  }
  if ( v12 )
  {
    TxfDereferenceTransaction((__int64 *)(a1 + 392), 1);
    *(_QWORD *)(a1 + 392) = v19;
  }
  if ( v55[2] )
  {
    CcUnpinData((PVOID)v55[2]);
    v55[2] = 0LL;
  }
  if ( v55[5] )
  {
    CcUnpinData((PVOID)v55[5]);
    v55[5] = 0LL;
  }
  if ( v55[9] )
  {
    CcUnpinData((PVOID)v55[9]);
  }
  return v11;
}
