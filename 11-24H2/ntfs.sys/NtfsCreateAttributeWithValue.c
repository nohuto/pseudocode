/*
 * XREFs of NtfsCreateAttributeWithValue
 * Callers:
 *     CreateAttributeList
 *     NtfsAddDosOnlyName
 *     NtfsAddNameToParent
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsCreateAttribute
 *     NtfsCreateIndex
 *     NtfsCreateNewFile
 *     NtfsCreateReparsePointInternal
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeRepairLog
 *     NtfsInitializeUpcaseInfo
 *     NtfsRepairAddAttribute
 *     NtfsRepairRecoverOrphanFile
 *     NtfsReplaceFileEas
 *     NtfsSetFsLabelInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUsnTrackModifiedRanges
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     PushIndexRoot
 *     TxfAddTxfDataAttributeInternal
 *     TxfCreateBackupFileInternal
 *     TxfDoSetShortNameWork
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     MakeRoomForAttribute
 *     memmove
 *     memset
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateNonresidentWithValue
 *     NtfsExceptionFilter
 *     NtfsFindInFileRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsRestartRemoveAttribute
 *     NtfsScanForFreeInstance
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        int a3,
        UNICODE_STRING *a4,
        void *a5,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        char *a10)
{
  _LIST_ENTRY *v12; // r10
  UNICODE_STRING *v13; // r9
  int v14; // r14d
  unsigned int v15; // ecx
  unsigned int v16; // edx
  PVOID *v17; // rsi
  PVOID *v18; // rdi
  PVOID *v19; // r12
  const UNICODE_STRING *v20; // rcx
  void *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r14
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r14
  __int64 v27; // r9
  unsigned __int64 v28; // r14
  unsigned int v29; // edx
  __int64 v30; // r8
  unsigned int v31; // edi
  __int16 v32; // si
  unsigned __int16 v33; // r12
  int v34; // eax
  unsigned __int64 v35; // rsi
  unsigned int v36; // eax
  __int64 LowPart_low; // rdi
  unsigned __int64 v38; // r13
  size_t v39; // r8
  unsigned __int64 v40; // rcx
  int v41; // edi
  __int64 v42; // rdi
  __int64 v43; // r9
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
  v12 = (_LIST_ENTRY *)a1;
  v58 = a1;
  v13 = (UNICODE_STRING *)a5;
  Src = a5;
  v57 = *(_QWORD *)(a2 + 96);
  v14 = 0;
  v63 = *(_WORD *)(v57 + 776) & a7;
  if ( a4 )
  {
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  }
  else
  {
    v15 = 0;
  }
  v16 = Size;
  HIDWORD(v49) = v15 + ((Size + 7) & 0xFFFFFFF8) + 24;
  v17 = (PVOID *)(a10 + 16);
  v18 = (PVOID *)(a10 + 40);
  v19 = (PVOID *)(a10 + 8);
  while ( 1 )
  {
    v20 = (const UNICODE_STRING *)(a2 + 8);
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
      v21 = (void *)*((_QWORD *)a10 + 9);
      if ( v21 )
      {
        CcUnpinData(v21);
      }
      memset(a10, 0, 0x58uLL);
      v19 = (PVOID *)(a10 + 8);
      v12 = (_LIST_ENTRY *)a1;
      v16 = Size;
      a3 = v49;
      v13 = (UNICODE_STRING *)Src;
      v20 = (const UNICODE_STRING *)(a2 + 8);
    }
    v52 = v14 + 1;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(v12, a2, v20, (unsigned int)a3, 0LL, 0LL, 0, v13, v16, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3000030DC7LL, v22, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030DC7LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30DC7u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 200135LL);
      }
      v23 = v57;
      goto LABEL_15;
    }
    if ( NtfsLookupInFileRecord(v12, a2, v20, (unsigned int)a3, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x2F00030D82LL, v43, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030D82LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30D82u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 200066LL);
    }
    v23 = v57;
    if ( HIDWORD(v49) <= *((_DWORD *)*v19 + 7) - *((_DWORD *)*v19 + 6) || HIDWORD(v49) < *(_DWORD *)(v57 + 344) )
    {
      v44 = v49;
      if ( (*(_DWORD *)(v57 + 24) & 0x40000) == 0 || (_DWORD)v49 != 128 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v44 = v49;
    }
    if ( (*(_DWORD *)(160LL * ((v44 >> 4) - 1) + *(_QWORD *)(v57 + 4704) + 140) & 0x40) == 0 )
    {
      goto LABEL_48;
    }
LABEL_46:
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v57 + 48) + 184LL) && v44 == 32 )
    {
LABEL_48:
      LOWORD(v48) = v63;
      LODWORD(Length) = Size;
      NtfsCreateNonresidentWithValue(a1, a2, v44, a4, (char *)Src, Length, v48, 0LL, a9, 0, (__int64)a10);
      return;
    }
LABEL_15:
    if ( *v17 )
    {
      CcUnpinData(*v17);
      *v17 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, a2 + 8, *((__int128 **)a10 + 10), v17, v19, a10);
    NtfsFindInFileRecord((_LIST_ENTRY *)a1, a2, *(_QWORD *)a10, (__int64)a10, v49, a4, 0, Src, Size, 0LL);
    v25 = *(unsigned int *)(v23 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v23 + 492);
    v26 = *(_QWORD *)(v23 + 48);
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v24,
        (_DWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
        *(_QWORD *)(v26 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(
        (_LIST_ENTRY *)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v26 + 184) + 8LL),
        *(_LIST_ENTRY **)(v26 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 280), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a10 + 2) )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329111LL);
    }
    v28 = *((_QWORD *)a10 + 1);
    v60 = v28;
    v29 = HIDWORD(v49);
    v30 = HIDWORD(v49);
    v18 = (PVOID *)(a10 + 40);
    if ( *((_QWORD *)a10 + 5) )
    {
      v45 = *((_QWORD *)a10 + 6);
      if ( v28 <= v45 && *(_QWORD *)a10 >= v45 )
      {
        if ( *(_BYTE *)(v45 + 8) )
        {
          v30 = (unsigned int)(HIDWORD(v49) + 16);
        }
        else if ( a4 )
        {
          v30 = HIDWORD(v49) + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v30 = (unsigned int)(HIDWORD(v49) + 32);
        }
      }
    }
    if ( *(_DWORD *)(v28 + 28) - *(_DWORD *)(v28 + 24) >= (unsigned int)v30 )
    {
      break;
    }
    MakeRoomForAttribute(a1, a2, v30, a10);
    v14 = v52;
    v12 = (_LIST_ENTRY *)a1;
    v16 = Size;
    a3 = v49;
    v13 = (UNICODE_STRING *)Src;
  }
  v31 = *(_DWORD *)a10 - v28;
  v53 = v31;
  if ( v31 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3100030E2DLL, v27, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E2DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30E2Du);
    }
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 200237LL);
  }
  v62 = 0LL;
  v61 = v49;
  if ( a4 )
  {
    v32 = a4->Length >> 1;
    BYTE9(v61) = v32;
    FileOffset.LowPart = 24;
    WORD5(v61) = 24;
  }
  else
  {
    FileOffset.LowPart = WORD5(v61);
    LOBYTE(v32) = BYTE9(v61);
  }
  WORD6(v61) = v63;
  v33 = *(_WORD *)(v28 + 40);
  HIWORD(v61) = v33;
  if ( v33 > 0xF000u )
  {
    v33 = NtfsScanForFreeInstance((_LIST_ENTRY *)a1, a2, v28);
    HIWORD(v61) = v33;
    v29 = HIDWORD(v49);
  }
  LODWORD(v62) = Size;
  v50 = ((2 * (unsigned __int8)v32 + 7) & 0xFFF8) + 24;
  WORD2(v62) = v50;
  v34 = BYTE6(v62);
  if ( a8 )
  {
    v34 = 1;
  }
  v56 = v34;
  BYTE6(v62) = v34;
  v35 = v28 + v31;
  v59 = v35;
  memmove((void *)(v35 + v29), (const void *)v35, *(_DWORD *)(v28 + 24) - v31);
  v36 = Size;
  if ( (_DWORD)Size || a4 )
  {
    *(_OWORD *)v35 = v61;
    *(_QWORD *)(v35 + 16) = v62;
    if ( a4 )
    {
      LowPart_low = LOWORD(FileOffset.LowPart);
      memmove((void *)(LOWORD(FileOffset.LowPart) + v35), a4->Buffer, a4->Length);
      memset(
        (void *)(v35 + LowPart_low + a4->Length),
        0,
        ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v36 = Size;
    }
    FileOffset.QuadPart = v36 + 7;
    if ( Src )
    {
      v35 = v36;
      v38 = v59;
      memmove((void *)(v50 + v59), Src, v36);
      v39 = (FileOffset.LowPart & 0xFFFFFFF8) - (unsigned int)Size;
      v40 = v50 + v38;
    }
    else
    {
      v39 = (v36 + 7) & 0xFFFFFFF8;
      v40 = v50;
    }
    memset((void *)(v35 + v40), 0, v39);
    v41 = HIDWORD(v49);
  }
  else
  {
    v41 = HIDWORD(v49);
    memmove((void *)v35, &v61, HIDWORD(v49));
  }
  *(_DWORD *)(v28 + 24) += v41;
  if ( *(_WORD *)(v28 + 40) <= v33 )
  {
    *(_WORD *)(v28 + 40) = v33 + 1;
  }
  if ( (v56 & 1) != 0 )
  {
    ++*(_WORD *)(v28 + 18);
  }
  if ( a9 )
  {
    Lengtha = v41;
    v42 = a1;
    *(LARGE_INTEGER *)(v28 + 8) = NtfsWriteLog(
                                    (_LIST_ENTRY *)a1,
                                    *(_CC_FILE_SIZES **)(v57 + 48),
                                    *((void **)a10 + 2),
                                    5,
                                    (unsigned __int64 *)(v28 + v53),
                                    Lengtha,
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v57 + 492),
                                    v53,
                                    0,
                                    *(_DWORD *)(v57 + 360));
  }
  else
  {
    v42 = a1;
  }
  if ( *((_QWORD *)a10 + 5) )
  {
    NtfsAddToAttributeList(v42, a2, *(_QWORD *)(a2 + 8), (__int64)a10);
  }
}
