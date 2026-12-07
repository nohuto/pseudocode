/*
 * XREFs of NtQueryInformationToken
 * Callers:
 *     AVrfpAppendCurrentUserSid
 *     EtwpWriteToPrivateBuffers
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlCheckSandboxedToken
 *     RtlCheckTokenCapability
 *     RtlDefaultNpAcl
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetAppContainerNamedObjectPath
 *     RtlNewInstanceSecurityObject
 *     RtlNewSecurityGrantedAccess
 *     RtlpGetDefaultsSubjectContext
 *     RtlpGetDefaultTrustSubjectContext
 *     RtlpGetTokenNamedObjectPath
 *     RtlpIsAppContainer
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpValidLabelSubjectContext
 *     RtlpValidOwnerSubjectContext
 *     RtlRemovePrivileges
 *     WerEscalationLazyInit
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 33;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
