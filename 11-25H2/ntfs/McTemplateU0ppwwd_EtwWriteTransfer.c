/*
 * XREFs of McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124
 * Callers:
 *     NtfsUnlockVolume @ 0x1400B8AE0 (NtfsUnlockVolume.c)
 *     NtfsToggleTraceVolume @ 0x1400BA138 (NtfsToggleTraceVolume.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsVolumeDasdIo @ 0x14024F31C (NtfsVolumeDasdIo.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 *     NtfsEnumerateUsnData @ 0x14026A2BC (NtfsEnumerateUsnData.c)
 *     NtfsGetRetrievalPointerBase @ 0x140276884 (NtfsGetRetrievalPointerBase.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402775AC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsLockVolume @ 0x1402994B4 (NtfsLockVolume.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 *     NtfsMarkVolumeDirty @ 0x1402A10F8 (NtfsMarkVolumeDirty.c)
 *     NtfsSetPersistentVolumeState @ 0x1402A2B04 (NtfsSetPersistentVolumeState.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1402A4F60 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsGetBootAreaInfo @ 0x1402A5548 (NtfsGetBootAreaInfo.c)
 *     NtfsSetShortNameBehavior @ 0x1402A8238 (NtfsSetShortNameBehavior.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC7C8 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppwwd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-61h] BYREF
  va_list v4; // [rsp+40h] [rbp-51h]
  __int64 v5; // [rsp+48h] [rbp-49h]
  va_list v6; // [rsp+50h] [rbp-41h]
  __int64 v7; // [rsp+58h] [rbp-39h]
  _DWORD *v8; // [rsp+60h] [rbp-31h]
  __int64 v9; // [rsp+68h] [rbp-29h]
  __int64 v10; // [rsp+70h] [rbp-21h]
  _DWORD v11[2]; // [rsp+78h] [rbp-19h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-11h]
  __int64 v13; // [rsp+88h] [rbp-9h]
  __int64 v14; // [rsp+90h] [rbp-1h]
  _DWORD v15[2]; // [rsp+98h] [rbp+7h] BYREF
  va_list v16; // [rsp+A0h] [rbp+Fh]
  __int64 v17; // [rsp+A8h] [rbp+17h]
  __int64 v18; // [rsp+E0h] [rbp+4Fh] BYREF
  va_list va; // [rsp+E0h] [rbp+4Fh]
  __int64 v20; // [rsp+E8h] [rbp+57h] BYREF
  va_list va1; // [rsp+E8h] [rbp+57h]
  __int64 v22; // [rsp+F0h] [rbp+5Fh]
  __int64 v23; // [rsp+F8h] [rbp+67h]
  __int64 v24; // [rsp+100h] [rbp+6Fh]
  __int64 v25; // [rsp+108h] [rbp+77h]
  va_list va2; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v22 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  v24 = va_arg(va2, _QWORD);
  v25 = va_arg(va2, _QWORD);
  v9 = 2LL;
  va_copy(v4, va);
  v13 = 2LL;
  va_copy(v6, va1);
  v5 = 8LL;
  v7 = 8LL;
  v8 = v11;
  v10 = v23;
  v11[1] = 0;
  v11[0] = (unsigned __int16)(2 * v22);
  v12 = v15;
  v14 = v25;
  v15[1] = 0;
  v15[0] = (unsigned __int16)(2 * v24);
  va_copy(v16, va2);
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v3);
}
