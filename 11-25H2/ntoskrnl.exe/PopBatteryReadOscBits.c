/*
 * XREFs of PopBatteryReadOscBits
 * Callers:
 *     PopBatteryInitPhaseTwo
 * Callees:
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     PopReadRegKeyValue
 */

__int64 PopBatteryReadOscBits()
{
  __int64 result; // rax
  char v1; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  LOBYTE(word_140F0C7E0) = 0;
  result = PopReadRegKeyValue(
             (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters",
             L"BatteryFeaturesGranted",
             4uLL,
             0,
             &v2);
  if ( (int)result >= 0 )
  {
    v1 = v2;
    LOBYTE(word_140F0C7E0) = v2 & 1;
    result = Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline();
    if ( (_DWORD)result )
    {
      if ( (_BYTE)word_140F0C7E0 )
      {
        HIBYTE(word_140F0C7E0) = (v1 & 2) != 0;
      }
      else
      {
        word_140F0C7E0 = 0;
      }
      v2 = 0;
      result = PopReadRegKeyValue(
                 L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager",
                 L"PopBatteryTestFlags",
                 4uLL,
                 0,
                 &v2);
      if ( (int)result >= 0 && (v2 & 1) != 0 )
      {
        word_140F0C7E0 = 257;
      }
    }
  }
  return result;
}
