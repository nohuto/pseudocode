/*
 * XREFs of RIMIsInputUsagePresent
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     __security_check_cookie
 *     memset
 */

_BOOL8 __fastcall RIMIsInputUsagePresent(PHIDP_PREPARSED_DATA PreparsedData, __int64 a2, USAGE a3)
{
  USHORT ValueCapsLength[8]; // [rsp+40h] [rbp-78h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+50h] [rbp-68h] BYREF

  ValueCapsLength[0] = 1;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  return HidP_GetSpecificValueCaps(HidP_Input, 0xDu, 0, a3, &ValueCaps, ValueCapsLength, PreparsedData) >= 0;
}
