/*
 * XREFs of NtfsPurgeCacheSection @ 0x140207CDC
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsPurgeLogFile @ 0x14003DE00 (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1400508C0 (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x140053E64 (TxfPurgeDataStream.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsStopLogFile @ 0x140189E40 (NtfsStopLogFile.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     UndoPass @ 0x1401C909C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C93F0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x1400414F0 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x1402370A8 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  __int64 v6; // rcx
  bool v10; // zf
  __int64 v12; // rax
  struct _MDL *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int16 *v16; // rsi
  __int128 *v17; // rax
  _OWORD *ActivityIdThread; // rax
  const GUID *v19; // r10
  __int128 v20; // xmm0
  _BYTE v21[8]; // [rsp+50h] [rbp-11h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp+7h] BYREF

  v6 = a2[23];
  memset(v23, 0, sizeof(v23));
  UnicodeString = 0LL;
  v10 = (*(_DWORD *)(v6 + 4) & 0x100) == 0;
  v21[0] = 0;
  if ( !v10 && *(_QWORD *)(a2[36] + 48) )
  {
    ExAcquirePushLockExclusiveEx(v6 + 200, 0LL);
    v12 = a2[36];
    v13 = *(struct _MDL **)(v12 + 48);
    if ( v13 )
    {
      *(_QWORD *)(v12 + 48) = 0LL;
      NtfsFreeMdl(v13);
      NtfsRepairGetVolumeId(a1, a2[24], 0, (unsigned int)&UnicodeString, (__int64)v21);
      v14 = NtfsSystemFileName(a2[23]);
      v16 = (unsigned __int16 *)&NtfsUnknownFile;
      if ( v14 )
        v16 = (unsigned __int16 *)v14;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        if ( a1 && (v17 = *(__int128 **)(a1 + 112)) != 0LL )
        {
          v20 = *v17;
          *(_QWORD *)v23 = &v23[8];
          v19 = (const GUID *)&v23[8];
          *(_OWORD *)&v23[8] = v20;
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v15);
          if ( ActivityIdThread )
          {
            v19 = (const GUID *)&v23[8];
            *(_OWORD *)&v23[8] = *ActivityIdThread;
          }
          else
          {
            v19 = 0LL;
          }
          *(_QWORD *)v23 = v19;
        }
        McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
          a2[23],
          *v16 >> 1,
          v19,
          a2[24] + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          *(_QWORD *)(a2[23] + 8),
          *v16 >> 1,
          *((_QWORD *)v16 + 1),
          2);
      }
      ExReleasePushLockEx(a2[23] + 200, 0LL);
      if ( v21[0] )
        RtlFreeUnicodeString(&UnicodeString);
      ClearFlagInterlocked((unsigned int *)(a2[24] + 24), 4096);
    }
    else
    {
      ExReleasePushLockEx(a2[23] + 200, 0LL);
    }
  }
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[36] + 16), a3, a4, Flags);
}
