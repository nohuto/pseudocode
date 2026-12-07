/*
 * XREFs of AstIsRecording
 * Callers:
 *     AstLogDeviceCreated
 *     AstLogDeviceSDDLUpdated
 * Callees:
 *     <none>
 */

bool AstIsRecording()
{
  return dword_140E06F10 && AstIsActive;
}
