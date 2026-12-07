/*
 * XREFs of RtlpAreLegacyDosDeviceNamesEnabled
 * Callers:
 *     RtlpIsDosDeviceName_Ustr
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlpInitializeLegacyDosDevicePathState
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

bool RtlpAreLegacyDosDeviceNamesEnabled()
{
  int v1; // eax
  unsigned __int8 v2; // [rsp+30h] [rbp-19h]
  ULONG ResultLength; // [rsp+38h] [rbp-11h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-1h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+78h] [rbp+2Fh] BYREF
  int v7; // [rsp+7Ch] [rbp+33h]
  int v8; // [rsp+80h] [rbp+37h]
  int v9; // [rsp+84h] [rbp+3Bh]

  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  if ( (NtCurrentPeb()->AppCompatFlags.QuadPart & 0x400000000LL) != 0 )
  {
    return 1;
  }
  v1 = dword_1801D331C;
  if ( !dword_1801D331C )
  {
    ObjectAttributes.RootDirectory = 0LL;
    KeyHandle = 0LL;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)L"|~";
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0
      && NtQueryValueKey(
           KeyHandle,
           &stru_180179E78,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && v7 == 4
      && v8 == 4 )
    {
      RtlpInitializeLegacyDosDevicePathState(v9);
    }
    if ( KeyHandle )
    {
      NtClose(KeyHandle);
    }
    v1 = dword_1801D331C;
    if ( !dword_1801D331C )
    {
      if ( (Feature_TreatDosDevicePathsAsNormalFiles__private_featureState & 0x10) == 0 )
      {
        v2 = Feature_TreatDosDevicePathsAsNormalFiles__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_TreatDosDevicePathsAsNormalFiles__private_descriptor,
          Feature_TreatDosDevicePathsAsNormalFiles__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v2,
          3,
          (__int64)&Feature_TreatDosDevicePathsAsNormalFiles__private_descriptor);
      }
      v1 = 2;
      dword_1801D331C = 2;
    }
  }
  return v1 == 1;
}
