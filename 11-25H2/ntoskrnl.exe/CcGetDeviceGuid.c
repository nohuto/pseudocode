/*
 * XREFs of CcGetDeviceGuid
 * Callers:
 *     CcGetDeviceGuidAsync
 *     CcInitializeVolumeCacheMap
 * Callees:
 *     IoVolumeDeviceToGuid
 *     KeAreAllApcsDisabled
 */

NTSTATUS __fastcall CcGetDeviceGuid(__int64 a1, GUID *a2)
{
  __int64 v4; // rcx
  void *v5; // rcx

  if ( KeAreAllApcsDisabled() )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v4 = *(_QWORD *)(a1 + 16);
  v5 = v4 ? *(void **)(v4 + 16) : *(void **)(a1 + 8);
  if ( !v5 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  else
  {
    return IoVolumeDeviceToGuid(v5, a2);
  }
}
