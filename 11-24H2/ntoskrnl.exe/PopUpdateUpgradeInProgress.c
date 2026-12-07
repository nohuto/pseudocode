/*
 * XREFs of PopUpdateUpgradeInProgress
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     PopAcquirePolicyLock
 *     PopLogSleepDisabled
 *     PopReleasePolicyLock
 *     PopRemoveReasonRecordByReasonCode
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

void __fastcall PopUpdateUpgradeInProgress(void *a1)
{
  HANDLE KeyHandle; // [rsp+50h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp+37h] BYREF
  int v7; // [rsp+B0h] [rbp+47h]

  ResultLength = 0;
  v7 = 0;
  KeyHandle = a1;
  memset(&ObjectAttributes, 0, 44);
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  if ( !a1 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
    {
      goto LABEL_12;
    }
  }
  RtlInitUnicodeString(&DestinationString, L"SystemSetupInProgress");
  if ( ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValuePartialInformation,
         &KeyValueInformation,
         0x14u,
         &ResultLength) < 0
    || *(_QWORD *)((char *)&KeyValueInformation + 4) != 0x400000004LL
    || !HIDWORD(KeyValueInformation) )
  {
    if ( a1 )
    {
      PopAcquirePolicyLock();
      PopRemoveReasonRecordByReasonCode(15);
      PopReleasePolicyLock();
    }
    goto LABEL_12;
  }
  if ( !a1 && (int)PopLogSleepDisabled(15, 8, 0LL, 0LL) < 0
    || (*(_QWORD *)PopSetupInProgressUpdateWorkItem = 0LL,
        qword_140F0F4D0 = (__int64)PopUpdateUpgradeInProgress,
        qword_140F0F4D8 = (__int64)KeyHandle,
        ZwNotifyChangeKey(
          KeyHandle,
          0LL,
          PopSetupInProgressUpdateWorkItem,
          (PVOID)1,
          &PopSetupInProgressStatusBlock,
          4u,
          0,
          0LL,
          0,
          1u) < 0) )
  {
LABEL_12:
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
}
