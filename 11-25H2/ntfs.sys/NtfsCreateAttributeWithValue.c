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
  int v12; // r10d
  void *v13; // r9
  int v14; // r14d
  unsigned int v15; // ecx
  int v16; // edx
  PVOID *v17; // rsi
  PVOID *v18; // rdi
  PVOID *v19; // r12
  void *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r14
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 v26; // r9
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
  int v40; // edi
  __int64 v41; // rdi
  __int64 v42; // r9
  unsigned int v43; // edx
  unsigned __int64 v44; // rax
  SIZE_T Length; // [rsp+28h] [rbp-130h]
  int Lengtha; // [rsp+28h] [rbp-130h]
  int v47; // [rsp+30h] [rbp-128h]
  unsigned __int64 v48; // [rsp+70h] [rbp-E8h]
  unsigned __int16 v49; // [rsp+70h] [rbp-E8h]
  int v51; // [rsp+80h] [rbp-D8h]
  unsigned int v52; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-D0h] BYREF
  void *Src; // [rsp+90h] [rbp-C8h]
  int v55; // [rsp+98h] [rbp-C0h]
  __int64 v56; // [rsp+A0h] [rbp-B8h]
  __int64 v57; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v58; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v59; // [rsp+B8h] [rbp-A0h]
  __int128 v60; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-88h]
  __int16 v62; // [rsp+190h] [rbp+38h]

  LODWORD(v48) = a3;
  v12 = a1;
  v57 = a1;
  v13 = a5;
  Src = a5;
  v56 = *(_QWORD *)(a2 + 96);
  v14 = 0;
  v62 = *(_WORD *)(v56 + 776) & a7;
  if ( a4 )
  {
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  }
  else
  {
    v15 = 0;
  }
  v16 = Size;
  HIDWORD(v48) = v15 + ((Size + 7) & 0xFFFFFFF8) + 24;
  v17 = (PVOID *)(a10 + 16);
  v18 = (PVOID *)(a10 + 40);
  v19 = (PVOID *)(a10 + 8);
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
      {
        CcUnpinData(v20);
      }
      memset(a10, 0, 0x58uLL);
      v19 = (PVOID *)(a10 + 8);
      v12 = a1;
      v16 = Size;
      v13 = Src;
    }
    v51 = v14 + 1;
    if ( a8 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(v12, a2, 0LL, 0LL, 0, v13, v16, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3000030DC7LL, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030DC7LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30DC7u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200135LL);
        JUMPOUT(0x1402D574ALL);
      }
      v22 = v56;
      goto LABEL_15;
    }
    if ( (unsigned __int8)NtfsLookupInFileRecord(v12, a2, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x2F00030D82LL, v42, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030D82LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30D82u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200066LL);
      __debugbreak();
    }
    v22 = v56;
    if ( HIDWORD(v48) <= *((_DWORD *)*v19 + 7) - *((_DWORD *)*v19 + 6) || HIDWORD(v48) < *(_DWORD *)(v56 + 344) )
    {
      v43 = v48;
      if ( (*(_DWORD *)(v56 + 24) & 0x40000) == 0 || (_DWORD)v48 != 128 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v43 = v48;
    }
    if ( (*(_DWORD *)(160LL * ((v43 >> 4) - 1) + *(_QWORD *)(v56 + 4704) + 140) & 0x40) == 0 )
    {
      goto LABEL_48;
    }
LABEL_46:
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v56 + 48) + 184LL) && v43 == 32 )
    {
LABEL_48:
      LOWORD(v47) = v62;
      LODWORD(Length) = Size;
      NtfsCreateNonresidentWithValue(a1, a2, v43, a4, (char *)Src, Length, v47, 0LL, a9, 0, (__int64)a10);
      return;
    }
LABEL_15:
    if ( *v17 )
    {
      CcUnpinData(*v17);
      *v17 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, a2 + 8, *((__int128 **)a10 + 10), v17, v19, a10);
    NtfsFindInFileRecord((_LIST_ENTRY *)a1, a2, *(_QWORD *)a10, (__int64)a10, v48, a4, 0, Src, Size, 0LL);
    v24 = *(unsigned int *)(v22 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v22 + 492);
    v25 = *(_QWORD *)(v22 + 48);
    if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v23,
        (_DWORD *)(*(_QWORD *)(v25 + 184) + 8LL),
        *(_QWORD *)(v25 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v25 + 184) + 8, *(_QWORD *)(v25 + 184), 329097LL);
      __debugbreak();
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 280), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a10 + 2) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      JUMPOUT(0x140141B24LL);
    }
    v27 = *((_QWORD *)a10 + 1);
    v59 = v27;
    v28 = HIDWORD(v48);
    v29 = HIDWORD(v48);
    v18 = (PVOID *)(a10 + 40);
    if ( *((_QWORD *)a10 + 5) )
    {
      v44 = *((_QWORD *)a10 + 6);
      if ( v27 <= v44 && *(_QWORD *)a10 >= v44 )
      {
        if ( *(_BYTE *)(v44 + 8) )
        {
          v29 = HIDWORD(v48) + 16;
        }
        else if ( a4 )
        {
          v29 = HIDWORD(v48) + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v29 = HIDWORD(v48) + 32;
        }
      }
    }
    if ( *(_DWORD *)(v27 + 28) - *(_DWORD *)(v27 + 24) >= v29 )
    {
      break;
    }
    MakeRoomForAttribute(a1, a2);
    v14 = v51;
    v12 = a1;
    v16 = Size;
    v13 = Src;
  }
  v30 = *(_DWORD *)a10 - v27;
  v52 = v30;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3100030E2DLL, v26, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E2DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x30E2Du);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200237LL);
    __debugbreak();
  }
  v61 = 0LL;
  v60 = v48;
  if ( a4 )
  {
    v31 = a4->Length >> 1;
    BYTE9(v60) = v31;
    FileOffset.LowPart = 24;
    WORD5(v60) = 24;
  }
  else
  {
    FileOffset.LowPart = WORD5(v60);
    LOBYTE(v31) = BYTE9(v60);
  }
  WORD6(v60) = v62;
  v32 = *(_WORD *)(v27 + 40);
  HIWORD(v60) = v32;
  if ( v32 > 0xF000u )
  {
    v32 = NtfsScanForFreeInstance((_LIST_ENTRY *)a1, a2, v27);
    HIWORD(v60) = v32;
    v28 = HIDWORD(v48);
  }
  LODWORD(v61) = Size;
  v49 = ((2 * (unsigned __int8)v31 + 7) & 0xFFF8) + 24;
  WORD2(v61) = v49;
  v33 = BYTE6(v61);
  if ( a8 )
  {
    v33 = 1;
  }
  v55 = v33;
  BYTE6(v61) = v33;
  v34 = v27 + v30;
  v58 = v34;
  memmove((void *)(v34 + v28), (const void *)v34, *(_DWORD *)(v27 + 24) - v30);
  v35 = Size;
  if ( (_DWORD)Size || a4 )
  {
    *(_OWORD *)v34 = v60;
    *(_QWORD *)(v34 + 16) = v61;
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
      v37 = v58;
      memmove((void *)(v49 + v58), Src, v35);
      v38 = (FileOffset.LowPart & 0xFFFFFFF8) - (unsigned int)Size;
      v39 = v49 + v37;
    }
    else
    {
      v38 = (v35 + 7) & 0xFFFFFFF8;
      v39 = v49;
    }
    memset((void *)(v34 + v39), 0, v38);
    v40 = HIDWORD(v48);
  }
  else
  {
    v40 = HIDWORD(v48);
    memmove((void *)v34, &v60, HIDWORD(v48));
  }
  *(_DWORD *)(v27 + 24) += v40;
  if ( *(_WORD *)(v27 + 40) <= v32 )
  {
    *(_WORD *)(v27 + 40) = v32 + 1;
  }
  if ( (v55 & 1) != 0 )
  {
    ++*(_WORD *)(v27 + 18);
  }
  if ( a9 )
  {
    Lengtha = v40;
    v41 = a1;
    *(_QWORD *)(v27 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v56 + 48),
                             *((_QWORD *)a10 + 2),
                             5,
                             v27 + v52,
                             Lengtha,
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v56 + 492),
                             v52,
                             0,
                             *(_DWORD *)(v56 + 360));
  }
  else
  {
    v41 = a1;
  }
  if ( *((_QWORD *)a10 + 5) )
  {
    NtfsAddToAttributeList(v41, a2, *(_QWORD *)(a2 + 8), (__int64)a10);
  }
}
