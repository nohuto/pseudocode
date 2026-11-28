/*
 * XREFs of PciCreateConsoleLockCallback @ 0x14008B690
 * Callers:
 *     PciInitConsoleLock @ 0x140089354 (PciInitConsoleLock.c)
 * Callees:
 *     <none>
 */

__int64 PciCreateConsoleLockCallback()
{
  NTSTATUS v0; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\IoExternalDmaUnblock");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ExCreateCallback((PCALLBACK_OBJECT *)&PciConsoleLockCallbackObject, &ObjectAttributes, 0, 0);
  if ( v0 >= 0 )
  {
    PciConsoleLockCallbackHandle = ExRegisterCallback(
                                     (PCALLBACK_OBJECT)PciConsoleLockCallbackObject,
                                     (PCALLBACK_FUNCTION)PciConsoleLockCallback,
                                     0LL);
    if ( !PciConsoleLockCallbackHandle )
      return (unsigned int)-1073741823;
  }
  return (unsigned int)v0;
}
