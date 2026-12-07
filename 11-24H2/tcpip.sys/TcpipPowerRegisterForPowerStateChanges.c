/*
 * XREFs of TcpipPowerRegisterForPowerStateChanges
 * Callers:
 *     TcpipPowerStartup
 * Callees:
 *     <none>
 */

NTSTATUS TcpipPowerRegisterForPowerStateChanges()
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback((PCALLBACK_OBJECT *)&TcpipPowerCallbackPowerState, &ObjectAttributes, 0, 0);
  if ( result >= 0 )
  {
    TcpipPowerHandlePowerState = ExRegisterCallback(
                                   (PCALLBACK_OBJECT)TcpipPowerCallbackPowerState,
                                   (PCALLBACK_FUNCTION)TcpipPowerCallbackPowerStateChangeRoutine,
                                   0LL);
    return TcpipPowerHandlePowerState == 0LL ? 0xC0000001 : 0;
  }
  return result;
}
