/*
 * XREFs of PciShouldSkipAcsSourceValidationForAssignedDevice @ 0x14005FC08
 * Callers:
 *     PciSetDeviceAcsScenarios @ 0x1400663E8 (PciSetDeviceAcsScenarios.c)
 * Callees:
 *     PciGetRegistryValue @ 0x14007356C (PciGetRegistryValue.c)
 */

bool PciShouldSkipAcsSourceValidationForAssignedDevice()
{
  bool v0; // bl
  int v1; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+70h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+18h] BYREF
  PVOID P; // [rsp+80h] [rbp+20h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &PciRegistryPath;
  ObjectAttributes.Attributes = 576;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 || !KeyHandle )
    return 0;
  P = 0LL;
  v0 = 0;
  if ( (int)PciGetRegistryValue(L"SkipAcsSourceValidationForAssignedDevice", (__int64)&P, (__int64)&v4) >= 0 && P )
  {
    v1 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
    v0 = v1 != 0;
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return v0;
}
