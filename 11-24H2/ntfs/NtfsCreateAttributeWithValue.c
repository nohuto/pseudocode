/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1401412F0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairAddAttribute @ 0x1400F6314 (NtfsRepairAddAttribute.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsSetFsLabelInfo @ 0x1401261A0 (NtfsSetFsLabelInfo.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x14013F1D0 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsCreateAttribute @ 0x14013F600 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x140140260 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x140143190 (NtfsAddDosOnlyName.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsCreateReparsePointInternal @ 0x1401604A8 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401ABA78 (TxfAddTxfDataAttributeInternal.c)
 *     PushIndexRoot @ 0x1401AD768 (PushIndexRoot.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E740 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateIndex @ 0x1402109D8 (NtfsCreateIndex.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224828 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     TxfCreateBackupFileInternal @ 0x1402269FC (TxfCreateBackupFileInternal.c)
 *     NtOfsCreateIndex @ 0x140227110 (NtOfsCreateIndex.c)
 *     NtfsReplaceFileEas @ 0x140243498 (NtfsReplaceFileEas.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsInitializeUpcaseInfo @ 0x140251BA8 (NtfsInitializeUpcaseInfo.c)
 *     CreateAttributeList @ 0x14025A6AC (CreateAttributeList.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D240 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290AE0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1401425C0 (NtfsScanForFreeInstance.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142AA8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x140155B10 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x140155E40 (NtfsReadFileRecord.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B2890 (NtfsRestartRemoveAttribute.c)
 *     MakeRoomForAttribute @ 0x1401B2BFC (MakeRoomForAttribute.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        void *a5,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        char *a10)
{
  int v12; // r10d
  void *v13; // r9
  int v14; // r14d
  unsigned int v15; // ecx
  int v16; // edx
  PVOID *v17; // rsi
  PVOID *v18; // rdi
  char *v19; // r12
  void *v20; // rcx
  int v21; // r9d
  __int64 v22; // r14
  int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // r14
  int v26; // r9d
  unsigned __int64 v27; // r14
  unsigned int v28; // edx
  unsigned int v29; // r8d
  unsigned int v30; // edi
  __int16 v31; // si
  unsigned __int16 v32; // r12
  int v33; // eax
  unsigned __int64 v34; // rsi
  unsigned int v35; // eax
  __int64 LowPart_low; // rdi
  unsigned __int64 v37; // r13
  size_t v38; // r8
  unsigned __int64 v39; // rcx
  void *result; // rax
  int v41; // edi
  int v42; // edi
  int v43; // r9d
  unsigned int v44; // edx
  unsigned __int64 v45; // rax
  SIZE_T Length; // [rsp+28h] [rbp-130h]
  int Lengtha; // [rsp+28h] [rbp-130h]
  int v48; // [rsp+30h] [rbp-128h]
  unsigned __int64 v49; // [rsp+70h] [rbp-E8h]
  unsigned __int16 v50; // [rsp+70h] [rbp-E8h]
  int v52; // [rsp+80h] [rbp-D8h]
  unsigned int v53; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-D0h] BYREF
  void *Src; // [rsp+90h] [rbp-C8h]
  int v56; // [rsp+98h] [rbp-C0h]
  __int64 v57; // [rsp+A0h] [rbp-B8h]
  __int64 v58; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v59; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v60; // [rsp+B8h] [rbp-A0h]
  __int128 v61; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-88h]
  __int16 v63; // [rsp+190h] [rbp+38h]

  LODWORD(v49) = a3;
  v12 = a1;
  v58 = a1;
  v13 = a5;
  Src = a5;
  v57 = *(_QWORD *)(a2 + 96);
  v14 = 0;
  v63 = *(_WORD *)(v57 + 776) & a7;
  if ( a4 )
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v15 = 0;
  v16 = Size;
  HIDWORD(v49) = v15 + ((Size + 7) & 0xFFFFFFF8) + 24;
  v17 = (PVOID *)(a10 + 16);
  v18 = (PVOID *)(a10 + 40);
  v19 = a10 + 8;
  while ( 1 )
  {
    if ( v14 )
    {
      if ( *v17 )
      {
        CcUnpinData(*v17);
        *v17 = 0LL;
        v18 = (PVOID *)(a10 + 40);
      }
      if ( *v18 )
      {
        CcUnpinData(*v18);
        *v18 = 0LL;
      }
      v20 = (void *)*((_QWORD *)a10 + 9);
      if ( v20 )
        CcUnpinData(v20);
      memset(a10, 0, 0x58uLL);
      v19 = a10 + 8;
      v12 = a1;
      v16 = Size;
      v13 = Src;
    }
    v52 = v14 + 1;
    if ( a8 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(v12, a2, 0LL, 0LL, 0, v13, v16, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200135, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030DC7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30DC7u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200135LL);
      }
      v22 = v57;
      goto LABEL_15;
    }
    if ( (unsigned __int8)NtfsLookupInFileRecord(v12, a2, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200066, v43, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030D82LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30D82u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200066LL);
    }
    v22 = v57;
    if ( HIDWORD(v49) <= *(_DWORD *)(*(_QWORD *)v19 + 28LL) - *(_DWORD *)(*(_QWORD *)v19 + 24LL)
      || HIDWORD(v49) < *(_DWORD *)(v57 + 344) )
    {
      v44 = v49;
      if ( (*(_DWORD *)(v57 + 24) & 0x40000) == 0 || (_DWORD)v49 != 128 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
        goto LABEL_46;
    }
    else
    {
      v44 = v49;
    }
    if ( (*(_DWORD *)(160LL * ((v44 >> 4) - 1) + *(_QWORD *)(v57 + 4704) + 140) & 0x40) == 0 )
      goto LABEL_48;
LABEL_46:
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v57 + 48) + 184LL) && v44 == 32 )
    {
LABEL_48:
      LOWORD(v48) = v63;
      LODWORD(Length) = Size;
      return (void *)NtfsCreateNonresidentWithValue(a1, a2, v44, (int)a4, Src, Length, v48, 0LL, a9, 0, (__int64)a10);
    }
LABEL_15:
    if ( *v17 )
    {
      CcUnpinData(*v17);
      *v17 = 0LL;
    }
    NtfsReadFileRecord(a1, *((_QWORD *)a10 + 10), (__int64)v17, (__int64)v19, (__int64)a10);
    NtfsFindInFileRecord(a1, a2, *(_QWORD *)a10, (int)a10, v49, a4, 0, Src, Size, 0LL);
    v24 = *(unsigned int *)(v22 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v22 + 492);
    v25 = *(_QWORD *)(v22 + 48);
    if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v23,
        (_DWORD *)(*(_QWORD *)(v25 + 184) + 8LL),
        *(_QWORD *)(v25 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v25 + 184) + 8, *(_QWORD *)(v25 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 280), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a10 + 2) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    v27 = *((_QWORD *)a10 + 1);
    v60 = v27;
    v28 = HIDWORD(v49);
    v29 = HIDWORD(v49);
    v18 = (PVOID *)(a10 + 40);
    if ( *((_QWORD *)a10 + 5) )
    {
      v45 = *((_QWORD *)a10 + 6);
      if ( v27 <= v45 && *(_QWORD *)a10 >= v45 )
      {
        if ( *(_BYTE *)(v45 + 8) )
        {
          v29 = HIDWORD(v49) + 16;
        }
        else if ( a4 )
        {
          v29 = HIDWORD(v49) + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v29 = HIDWORD(v49) + 32;
        }
      }
    }
    if ( *(_DWORD *)(v27 + 28) - *(_DWORD *)(v27 + 24) >= v29 )
      break;
    MakeRoomForAttribute(a1, a2);
    v14 = v52;
    v12 = a1;
    v16 = Size;
    v13 = Src;
  }
  v30 = *(_DWORD *)a10 - v27;
  v53 = v30;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200237, v26, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E2DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30E2Du);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200237LL);
  }
  v62 = 0LL;
  v61 = v49;
  if ( a4 )
  {
    v31 = a4->Length >> 1;
    BYTE9(v61) = v31;
    FileOffset.LowPart = 24;
    WORD5(v61) = 24;
  }
  else
  {
    FileOffset.LowPart = WORD5(v61);
    LOBYTE(v31) = BYTE9(v61);
  }
  WORD6(v61) = v63;
  v32 = *(_WORD *)(v27 + 40);
  HIWORD(v61) = v32;
  if ( v32 > 0xF000u )
  {
    v32 = NtfsScanForFreeInstance(a1, a2, v27);
    HIWORD(v61) = v32;
    v28 = HIDWORD(v49);
  }
  LODWORD(v62) = Size;
  v50 = ((2 * (unsigned __int8)v31 + 7) & 0xFFF8) + 24;
  WORD2(v62) = v50;
  v33 = BYTE6(v62);
  if ( a8 )
    v33 = 1;
  v56 = v33;
  BYTE6(v62) = v33;
  v34 = v27 + v30;
  v59 = v34;
  memmove((void *)(v34 + v28), (const void *)v34, *(_DWORD *)(v27 + 24) - v30);
  v35 = Size;
  if ( (_DWORD)Size || a4 )
  {
    *(_OWORD *)v34 = v61;
    *(_QWORD *)(v34 + 16) = v62;
    if ( a4 )
    {
      LowPart_low = LOWORD(FileOffset.LowPart);
      memmove((void *)(LOWORD(FileOffset.LowPart) + v34), a4->Buffer, a4->Length);
      memset(
        (void *)(v34 + LowPart_low + a4->Length),
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v35 = Size;
    }
    FileOffset.QuadPart = v35 + 7;
    if ( Src )
    {
      v34 = v35;
      v37 = v59;
      memmove((void *)(v50 + v59), Src, v35);
      v38 = (FileOffset.LowPart & 0xFFFFFFF8) - (unsigned int)Size;
      v39 = v50 + v37;
    }
    else
    {
      v38 = (v35 + 7) & 0xFFFFFFF8;
      v39 = v50;
    }
    result = memset((void *)(v34 + v39), 0, v38);
    v41 = HIDWORD(v49);
  }
  else
  {
    v41 = HIDWORD(v49);
    result = memmove((void *)v34, &v61, HIDWORD(v49));
  }
  *(_DWORD *)(v27 + 24) += v41;
  if ( *(_WORD *)(v27 + 40) <= v32 )
    *(_WORD *)(v27 + 40) = v32 + 1;
  if ( (v56 & 1) != 0 )
    ++*(_WORD *)(v27 + 18);
  if ( a9 )
  {
    Lengtha = v41;
    v42 = a1;
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v57 + 48),
                       *((_QWORD *)a10 + 2),
                       5,
                       v27 + v53,
                       Lengtha,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v57 + 492),
                       v53,
                       0,
                       *(_DWORD *)(v57 + 360));
    *(_QWORD *)(v27 + 8) = result;
  }
  else
  {
    v42 = a1;
  }
  if ( *((_QWORD *)a10 + 5) )
    return (void *)NtfsAddToAttributeList(v42, a2);
  return result;
}
