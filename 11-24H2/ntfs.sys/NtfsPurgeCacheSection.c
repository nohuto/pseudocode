/*
 * XREFs of NtfsPurgeCacheSection
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCloseAttributesFromRestart
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteUsnJournal
 *     NtfsFileLevelTrim
 *     NtfsFlushFcb
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsMountVolume
 *     NtfsOverwriteAttr
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeLogFile
 *     NtfsRestoreScbSnapshots
 *     NtfsStopLogFile
 *     NtfsTrimUsnJournal
 *     NtfsUpdateFcbAndScb
 *     NtfsWriteRawEncrypted
 *     NtfsZeroRangeInStream
 *     OpenAttributeForRestart
 *     TxfOpenFileProcessing
 *     TxfPurgeDataStream
 *     UndoPass
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer
 *     NtfsFreeMdl
 *     NtfsRepairGetVolumeId
 *     NtfsSystemFileName
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  __int64 v6; // rcx
  bool v10; // zf
  __int64 v12; // rax
  _MDL *v13; // rcx
  char *v14; // rax
  char *v15; // rsi
  __int128 *v16; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v18; // r10
  __int128 v19; // xmm0
  _BYTE v20[8]; // [rsp+50h] [rbp-11h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp+7h] BYREF

  v6 = a2[23];
  memset(v22, 0, sizeof(v22));
  UnicodeString = 0LL;
  v10 = (*(_DWORD *)(v6 + 4) & 0x100) == 0;
  v20[0] = 0;
  if ( !v10 && *(_QWORD *)(a2[36] + 48) )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 200), 0);
    v12 = a2[36];
    v13 = *(_MDL **)(v12 + 48);
    if ( v13 )
    {
      *(_QWORD *)(v12 + 48) = 0LL;
      NtfsFreeMdl(v13);
      NtfsRepairGetVolumeId(a1, a2[24], 0, (__int64)&UnicodeString, v20);
      v14 = NtfsSystemFileName(a2[23]);
      v15 = (char *)&NtfsUnknownFile;
      if ( v14 )
      {
        v15 = v14;
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        if ( a1 && (v16 = *(__int128 **)(a1 + 112)) != 0LL )
        {
          v19 = *v16;
          *(_QWORD *)v22 = &v22[8];
          v18 = (const GUID *)&v22[8];
          *(_OWORD *)&v22[8] = v19;
        }
        else
        {
          ActivityIdThread = IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            v18 = (const GUID *)&v22[8];
            *(GUID *)&v22[8] = *ActivityIdThread;
          }
          else
          {
            v18 = 0LL;
          }
          *(_QWORD *)v22 = v18;
        }
        McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
          a2[23],
          *(unsigned __int16 *)v15 >> 1,
          v18,
          a2[24] + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          *(_QWORD *)(a2[23] + 8),
          *(unsigned __int16 *)v15 >> 1,
          *((_QWORD *)v15 + 1),
          2);
      }
      ExReleasePushLockEx(a2[23] + 200, 0LL);
      if ( v20[0] )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
      ClearFlagInterlocked((unsigned int *)(a2[24] + 24), 4096);
    }
    else
    {
      ExReleasePushLockEx(a2[23] + 200, 0LL);
    }
  }
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[36] + 16), a3, a4, Flags);
}
