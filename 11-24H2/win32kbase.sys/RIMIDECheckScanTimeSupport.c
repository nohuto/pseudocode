/*
 * XREFs of RIMIDECheckScanTimeSupport
 * Callers:
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 */

NTSTATUS __fastcall RIMIDECheckScanTimeSupport(__int64 a1, _HIDP_PREPARSED_DATA *a2)
{
  NTSTATUS result; // eax
  USHORT ValueCapsLength[8]; // [rsp+40h] [rbp-78h] BYREF
  _HIDP_VALUE_CAPS ValueCaps; // [rsp+50h] [rbp-68h] BYREF

  ValueCapsLength[0] = 1;
  memset(&ValueCaps, 0, sizeof(ValueCaps));
  result = HidP_GetSpecificValueCaps(HidP_Input, 0xDu, 0, 0x56u, &ValueCaps, ValueCapsLength, a2);
  if ( result >= 0 )
  {
    result = ValueCaps.LogicalMax;
    if ( ValueCaps.LogicalMin < ValueCaps.LogicalMax && ValueCaps.LogicalMin >= 0 && ValueCaps.LogicalMax >= 0xFFFF )
    {
      *(_DWORD *)(a1 + 368) |= 0x80u;
      *(_DWORD *)(a1 + 904) = result;
    }
  }
  return result;
}
