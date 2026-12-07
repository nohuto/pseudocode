/*
 * XREFs of ZwOpenKeyEx
 * Callers:
 *     _RegRtlOpenKeyTransacted
 *     DifZwOpenKeyExWrapper
 *     MfgInitSystem
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenKeyEx(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG OpenOptions)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
