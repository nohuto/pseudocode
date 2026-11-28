/*
 * XREFs of NtfsPnpCallbackRoutine @ 0x14028FD90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsPnpCallbackRoutine(char *NotificationStructure, __int64 Context)
{
  __int64 v4; // rax

  KeEnterCriticalRegion();
  v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_IO_VOLUME_NAME_CHANGE.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_IO_VOLUME_NAME_CHANGE.Data4;
  if ( !v4 )
    NtfsPostSpecial(0LL, Context, (__int64 (__fastcall *)(__int64))NtfsVolumeNameChangeWorker, 0LL, 21);
  KeLeaveCriticalRegion();
  return 0LL;
}
