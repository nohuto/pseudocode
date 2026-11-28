/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1401A9AE0
 * Callers:
 *     NtfsInitializeCacheMap @ 0x14000D040 (NtfsInitializeCacheMap.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsDecrementCleanupCounts @ 0x14001C640 (NtfsDecrementCleanupCounts.c)
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfFloatNonpagedScb @ 0x14010FD08 (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x140189E64 (NtfsCloseCorruptLog.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9874 (NtfsCacheCoherencyFlush.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsInitializeCorruptLog @ 0x140223054 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x140224398 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224828 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     TxfCreateBackupFileInternal @ 0x1402269FC (TxfCreateBackupFileInternal.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x140041544 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x140237188 (NtfsSystemFileName.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  char v4; // si
  __int64 v7; // rbx
  __int64 v9; // rcx
  char v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rax
  LARGE_INTEGER *v13; // rdx
  BOOLEAN v15; // r12
  __int64 v16; // r13
  __int64 v17; // rcx
  struct _ERESOURCE *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  struct _MDL *v21; // rcx
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int16 *v25; // r13
  __int128 *v26; // rax
  __int128 *ActivityIdThread; // rax
  const GUID *v28; // r8
  __int128 v29; // xmm0
  __int128 v30; // xmm0
  __int64 v31; // rax
  USHORT v32; // dx
  UNICODE_STRING StringIn; // [rsp+58h] [rbp-19h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-9h] BYREF
  _UNICODE_STRING StringOut; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v36[24]; // [rsp+88h] [rbp+17h] BYREF

  v4 = 0;
  v7 = a2;
  if ( !*(_QWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 200) & 0x400) != 0 )
    return 0;
  if ( !*(_QWORD *)(a2 + 16) )
  {
LABEL_4:
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 192) + 2160LL))
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(v7 + 184) + 200LL, 0LL);
      v4 = 1;
    }
    v9 = *(_QWORD *)(v7 + 184);
    v10 = 0;
    *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
    memset(v36, 0, sizeof(v36));
    if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
      goto LABEL_7;
    v20 = *(_QWORD *)(v7 + 288);
    if ( !*(_QWORD *)(v20 + 48) )
      goto LABEL_7;
    if ( !v4 )
    {
      ExAcquirePushLockExclusiveEx(v9 + 200, 0LL);
      v20 = *(_QWORD *)(v7 + 288);
      if ( !*(_QWORD *)(v20 + 48) )
      {
        ExReleasePushLockEx(*(_QWORD *)(v7 + 184) + 200LL, 0LL);
LABEL_7:
        v11 = *(_QWORD *)(v7 + 280);
        *(_QWORD *)(v7 + 280) = 0LL;
        v12 = *(_QWORD *)(v11 + 24);
        if ( v12 && (*(_DWORD *)(v12 + 200) & 0x4000) == 0 )
        {
          *(_DWORD *)(v11 + 88) = 0;
          *(_QWORD *)(v11 + 96) = 0LL;
        }
        if ( v4 )
          ExReleasePushLockEx(*(_QWORD *)(v7 + 184) + 200LL, 0LL);
        if ( *(_QWORD *)(v11 + 48) )
        {
          v13 = &NtfsLarge0;
          if ( !a3 )
            v13 = 0LL;
          CcUninitializeCacheMap((PFILE_OBJECT)v11, v13, 0LL);
        }
        if ( *(_QWORD *)(v7 + 16) )
        {
          if ( *(_WORD *)v7 != 1794 )
            v7 = *(_QWORD *)(v7 + 184);
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
        }
        if ( a4 )
          ObDereferenceObjectDeferDelete((PVOID)v11);
        else
          ObfDereferenceObject((PVOID)v11);
        return 1;
      }
    }
    v21 = *(struct _MDL **)(v20 + 48);
    *(_QWORD *)(v20 + 48) = 0LL;
    NtfsFreeMdl(v21);
    v22 = *(_QWORD *)(v7 + 192);
    UnicodeString.Buffer = 0LL;
    *(_DWORD *)&UnicodeString.Length = 0;
    StringOut = 0LL;
    NtfsFillVcbVolumeName(a1, v22, 0LL);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 7888), 1u);
    if ( *(_WORD *)(v22 + 7872) )
    {
      if ( RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v22 + 7872), &StringOut) < 0 )
      {
        StringOut.Length = 0;
      }
      else
      {
        v10 = 1;
        UnicodeString = StringOut;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v22 + 7888));
    if ( !StringOut.Length && (*(_DWORD *)(v22 + 4) & 0xC00) != 0x800 )
    {
      v31 = *(_QWORD *)(v22 + 248);
      if ( v31 )
      {
        v32 = *(_WORD *)(v31 + 6);
        if ( v32 <= 0x40u && (v32 & 1) == 0 )
        {
          if ( v32 )
          {
            *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
            StringIn.MaximumLength = v32;
            StringIn.Length = v32;
            StringIn.Buffer = (PWCH)(v31 + 32);
            if ( RtlDuplicateUnicodeString(3u, &StringIn, &StringOut) >= 0 )
            {
              v10 = 1;
              UnicodeString = StringOut;
            }
          }
        }
      }
    }
    v23 = NtfsSystemFileName(*(_QWORD *)(v7 + 184));
    v25 = (unsigned __int16 *)&NtfsUnknownFile;
    if ( v23 )
      v25 = (unsigned __int16 *)v23;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) == 0 )
    {
LABEL_59:
      if ( !v4 )
        ExReleasePushLockEx(*(_QWORD *)(v7 + 184) + 200LL, 0LL);
      if ( v10 )
        RtlFreeUnicodeString(&UnicodeString);
      goto LABEL_7;
    }
    if ( a1 && (v26 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v29 = *v26;
      ActivityIdThread = (__int128 *)&v36[8];
      v28 = (const GUID *)&v36[8];
      *(_OWORD *)&v36[8] = v29;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v24);
      if ( ActivityIdThread )
      {
        v30 = *ActivityIdThread;
        v28 = (const GUID *)&v36[8];
        *(_QWORD *)v36 = &v36[8];
        *(_OWORD *)&v36[8] = v30;
        goto LABEL_58;
      }
      v28 = 0LL;
    }
    *(_QWORD *)v36 = ActivityIdThread;
LABEL_58:
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      *(_QWORD *)(v7 + 184),
      *v25 >> 1,
      v28,
      *(_QWORD *)(v7 + 192) + 7824LL,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL),
      *v25 >> 1,
      *((_QWORD *)v25 + 1),
      1);
    goto LABEL_59;
  }
  v15 = 0;
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 184);
  v17 = v16 + 112;
  *(_QWORD *)&StringIn.Length = v16 + 112;
  while ( 1 )
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0 )
    {
      if ( !a1
        || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
        && (v19 = *(_QWORD *)(a1 + 136), *(_QWORD *)&StringIn.Length = v17, (*(_DWORD *)(v19 + 16) & 0x40000000) == 0) )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2160LL)) )
          break;
      }
    }
    if ( v15 )
      goto LABEL_4;
    v18 = *(struct _ERESOURCE **)(v16 + 112);
    *(_QWORD *)&StringIn.Length = v16 + 112;
    v15 = ExAcquireResourceExclusiveLite(v18, 0);
    if ( !v15 )
      return 0;
    v17 = v16 + 112;
  }
  if ( v15 )
    ExReleaseResourceLite(**(PERESOURCE **)&StringIn.Length);
  return 0;
}
