/*
 * XREFs of NtfsDeleteInternalAttributeStream
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCloseAttributesFromRestart
 *     NtfsCloseCorruptLog
 *     NtfsCommonCreate
 *     NtfsCreateCorruptLog
 *     NtfsDecrementCleanupCounts
 *     NtfsDeleteReparsePoint
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushFcb
 *     NtfsInitializeCacheMap
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeRepairLog
 *     NtfsMountVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsProcessException
 *     NtfsRemoveReparsePoint
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtOfsCreateAttributeEx
 *     TxfCreateBackupFileInternal
 *     TxfFloatNonpagedScb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfOpenFileProcessing
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer
 *     NtfsFillVcbVolumeName
 *     NtfsFreeMdl
 *     NtfsSystemFileName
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
  _ERESOURCE *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  _MDL *v21; // rcx
  __int64 v22; // r13
  char *v23; // rax
  char *v24; // r13
  __int128 *v25; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v27; // r8
  __int128 v28; // xmm0
  GUID v29; // xmm0
  __int64 v30; // rax
  USHORT v31; // dx
  UNICODE_STRING StringIn; // [rsp+58h] [rbp-19h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-9h] BYREF
  UNICODE_STRING StringOut; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v35[24]; // [rsp+88h] [rbp+17h] BYREF

  v4 = 0;
  v7 = a2;
  if ( !*(_QWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 200) & 0x400) != 0 )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 16) )
  {
LABEL_4:
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 192) + 2160LL))
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
    {
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v7 + 184) + 200LL), 0);
      v4 = 1;
    }
    v9 = *(_QWORD *)(v7 + 184);
    v10 = 0;
    *(_DWORD *)(&UnicodeString.MaximumLength + 1) = 0;
    memset(v35, 0, sizeof(v35));
    if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
    {
      goto LABEL_7;
    }
    v20 = *(_QWORD *)(v7 + 288);
    if ( !*(_QWORD *)(v20 + 48) )
    {
      goto LABEL_7;
    }
    if ( !v4 )
    {
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 200), 0);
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
        {
          ExReleasePushLockEx(*(_QWORD *)(v7 + 184) + 200LL, 0LL);
        }
        if ( *(_QWORD *)(v11 + 48) )
        {
          v13 = &NtfsLarge0;
          if ( !a3 )
          {
            v13 = 0LL;
          }
          CcUninitializeCacheMap((PFILE_OBJECT)v11, v13, 0LL);
        }
        if ( *(_QWORD *)(v7 + 16) )
        {
          if ( *(_WORD *)v7 != 1794 )
          {
            v7 = *(_QWORD *)(v7 + 184);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
        }
        if ( a4 )
        {
          ObDereferenceObjectDeferDelete((PVOID)v11);
        }
        else
        {
          ObfDereferenceObject((PVOID)v11);
        }
        return 1;
      }
    }
    v21 = *(_MDL **)(v20 + 48);
    *(_QWORD *)(v20 + 48) = 0LL;
    NtfsFreeMdl(v21);
    v22 = *(_QWORD *)(v7 + 192);
    UnicodeString.Buffer = 0LL;
    *(_DWORD *)&UnicodeString.Length = 0;
    StringOut = 0LL;
    NtfsFillVcbVolumeName(a1, v22, 0);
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
      v30 = *(_QWORD *)(v22 + 248);
      if ( v30 )
      {
        v31 = *(_WORD *)(v30 + 6);
        if ( v31 <= 0x40u && (v31 & 1) == 0 )
        {
          if ( v31 )
          {
            *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
            StringIn.MaximumLength = v31;
            StringIn.Length = v31;
            StringIn.Buffer = (PWCH)(v30 + 32);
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
    v24 = (char *)&NtfsUnknownFile;
    if ( v23 )
    {
      v24 = v23;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) == 0 )
    {
LABEL_59:
      if ( !v4 )
      {
        ExReleasePushLockEx(*(_QWORD *)(v7 + 184) + 200LL, 0LL);
      }
      if ( v10 )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
      goto LABEL_7;
    }
    if ( a1 && (v25 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v28 = *v25;
      ActivityIdThread = (LPCGUID)&v35[8];
      v27 = (const GUID *)&v35[8];
      *(_OWORD *)&v35[8] = v28;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v29 = *ActivityIdThread;
        v27 = (const GUID *)&v35[8];
        *(_QWORD *)v35 = &v35[8];
        *(GUID *)&v35[8] = v29;
        goto LABEL_58;
      }
      v27 = 0LL;
    }
    *(_QWORD *)v35 = ActivityIdThread;
LABEL_58:
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      *(_QWORD *)(v7 + 184),
      *(unsigned __int16 *)v24 >> 1,
      v27,
      *(_QWORD *)(v7 + 192) + 7824LL,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL),
      *(unsigned __int16 *)v24 >> 1,
      *((_QWORD *)v24 + 1),
      1);
    goto LABEL_59;
  }
  v15 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v16 = a2;
  }
  else
  {
    v16 = *(_QWORD *)(a2 + 184);
  }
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
        {
          break;
        }
      }
    }
    if ( v15 )
    {
      goto LABEL_4;
    }
    v18 = *(_ERESOURCE **)(v16 + 112);
    *(_QWORD *)&StringIn.Length = v16 + 112;
    v15 = ExAcquireResourceExclusiveLite(v18, 0);
    if ( !v15 )
    {
      return 0;
    }
    v17 = v16 + 112;
  }
  if ( v15 )
  {
    ExReleaseResourceLite(**(PERESOURCE **)&StringIn.Length);
  }
  return 0;
}
