/*
 * XREFs of ZwOpenThreadTokenEx
 * Callers:
 *     _SysCtxOpenEffectiveToken
 *     BiOpenEffectiveToken
 *     DifZwOpenThreadTokenExWrapper
 *     RtlpIsAppContainer
 *     RtlpOpenThreadToken
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwOpenThreadTokenEx(
        HANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        BOOLEAN OpenAsSelf,
        ULONG HandleAttributes,
        PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
