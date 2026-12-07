/*
 * XREFs of PopUpdateDeviceFamily
 * Callers:
 *     PoInitHiberServices
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall PopUpdateDeviceFamily(void *a1)
{
  NTSTATUS result; // eax
  int v3; // eax
  HANDLE v4; // rcx
  HANDLE KeyHandle; // [rsp+50h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp+37h] BYREF
  int v10; // [rsp+B0h] [rbp+47h]

  ResultLength = 0;
  v10 = 0;
  memset(&ObjectAttributes, 0, 44);
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  result = Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline();
  if ( result )
  {
    KeyHandle = a1;
    if ( !a1 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM");
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      result = ZwOpenKey(&KeyHandle, 0x20119u, &ObjectAttributes);
      if ( result < 0 )
      {
        goto LABEL_10;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"DeviceForm");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      v3 = HIDWORD(KeyValueInformation);
      PopDeviceFamily = HIDWORD(KeyValueInformation);
    }
    else
    {
      PopDeviceFamily = 0;
      v3 = 0;
    }
    PopPowerButtonSuppressionUpdateDisableReason(6, v3 == 46);
    *(_QWORD *)PopDeviceFamilyUpdateWorkItem = 0LL;
    qword_140F0F4F0 = (__int64)PopUpdateDeviceFamily;
    qword_140F0F4F8 = (__int64)KeyHandle;
    result = ZwNotifyChangeKey(
               KeyHandle,
               0LL,
               PopDeviceFamilyUpdateWorkItem,
               (PVOID)1,
               &PopDeviceFamilyStatusBlock,
               4u,
               0,
               0LL,
               0,
               1u);
    if ( result >= 0 )
    {
      v4 = 0LL;
      KeyHandle = 0LL;
    }
    else
    {
LABEL_10:
      v4 = KeyHandle;
    }
    if ( v4 )
    {
      return ZwClose(v4);
    }
  }
  return result;
}
