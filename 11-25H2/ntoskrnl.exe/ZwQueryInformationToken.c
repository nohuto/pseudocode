/*
 * XREFs of ZwQueryInformationToken
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     DifZwQueryInformationTokenWrapper
 *     ExpFirmwareAccessAppContainerCheck
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlCheckTokenCapability
 *     RtlFormatCurrentUserKeyPath
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
