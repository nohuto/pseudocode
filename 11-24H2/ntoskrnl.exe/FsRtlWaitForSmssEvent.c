/*
 * XREFs of FsRtlWaitForSmssEvent
 * Callers:
 *     <none>
 * Callees:
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall FsRtlWaitForSmssEvent(PVOID Object)
{
  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  FsRtlpVolumeStartupApplicationsComplete = 1;
  return ObfDereferenceObject(Object);
}
