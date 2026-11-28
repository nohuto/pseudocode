/*
 * XREFs of PciGetRegistryValue @ 0x1400735CC
 * Callers:
 *     PciGetDdaRecoverableAerMask @ 0x14002BFC0 (PciGetDdaRecoverableAerMask.c)
 *     PciGeteDpcHotplugSetting @ 0x14002C0A0 (PciGeteDpcHotplugSetting.c)
 *     PciGetDriverParameterDword @ 0x14003295C (PciGetDriverParameterDword.c)
 *     PciCheckFeatureEnabled @ 0x14004F38C (PciCheckFeatureEnabled.c)
 *     PciGetBusHackFlags @ 0x14004F594 (PciGetBusHackFlags.c)
 *     PciShouldSkipAcsSourceValidationForAssignedDevice @ 0x14005FC08 (PciShouldSkipAcsSourceValidationForAssignedDevice.c)
 *     PciIsSriovDriverAvailable @ 0x140066300 (PciIsSriovDriverAvailable.c)
 *     PciGetDeviceCustomSetting @ 0x140071D74 (PciGetDeviceCustomSetting.c)
 *     PciGetAssignmentSetOverride @ 0x1400720E8 (PciGetAssignmentSetOverride.c)
 *     PciGetSavedSlotInformation @ 0x140072BF4 (PciGetSavedSlotInformation.c)
 *     PciUpdateLegacyHardwareDescription @ 0x140072E6C (PciUpdateLegacyHardwareDescription.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x1400733FC (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciIsDeviceFeatureEnabled @ 0x140073504 (PciIsDeviceFeatureEnabled.c)
 *     PciGetMessageCount @ 0x140073950 (PciGetMessageCount.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x14008204C (VmProxyReadDevicePathsFromRegistry.c)
 *     PciInitConsoleLock @ 0x140089354 (PciInitConsoleLock.c)
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x14008A638 (PciGetSystemWideHackFlagsFromRegistry.c)
 * Callees:
 *     memmove @ 0x140034540 (memmove.c)
 */

__int64 __fastcall PciGetRegistryValue(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r14
  _DWORD *Pool2; // rdi
  NTSTATUS v11; // ebx
  NTSTATUS v12; // eax
  void *v13; // rax
  ULONG v15; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+48h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp+67h] BYREF

  v6 = a5;
  KeyHandle = 0LL;
  ResultLength = 0;
  v15 = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  Pool2 = 0LL;
  *a5 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == -1073741789 )
    {
      Pool2 = (_DWORD *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
      if ( !Pool2 )
      {
LABEL_7:
        v11 = -1073741670;
        goto LABEL_8;
      }
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v15);
      if ( v11 < 0 )
        goto LABEL_8;
      if ( Pool2[1] == a4 )
      {
        ResultLength -= 12;
        v13 = (void *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
        *v6 = v13;
        if ( !v13 )
          goto LABEL_7;
        memmove(v13, Pool2 + 3, ResultLength);
        if ( a6 )
          *a6 = ResultLength;
      }
      else
      {
        v11 = -1073741811;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = -1073741823;
    }
  }
LABEL_8:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return (unsigned int)v11;
}
