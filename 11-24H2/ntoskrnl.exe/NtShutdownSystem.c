/*
 * XREFs of NtShutdownSystem
 * Callers:
 *     <none>
 * Callees:
 *     ExRebootSystemForRecovery
 *     NtSetSystemPowerState
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtShutdownSystem(SHUTDOWN_ACTION Action)
{
  __int32 v1; // ecx
  __int32 v2; // ecx
  KPROCESSOR_MODE PreviousMode; // dl
  POWER_ACTION v5; // ecx

  if ( Action == ShutdownNoReboot )
  {
    v5 = PowerActionShutdown;
    return NtSetSystemPowerState(v5, PowerSystemSleeping3, 0xC0000004);
  }
  v1 = Action - 1;
  if ( !v1 )
  {
    v5 = PowerActionShutdownReset;
    return NtSetSystemPowerState(v5, PowerSystemSleeping3, 0xC0000004);
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    v5 = PowerActionShutdownOff;
    return NtSetSystemPowerState(v5, PowerSystemSleeping3, 0xC0000004);
  }
  if ( v2 != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  ExRebootSystemForRecovery();
  return STATUS_UNSUCCESSFUL;
}
