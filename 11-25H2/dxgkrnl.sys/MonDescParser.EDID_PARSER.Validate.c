/*
 * XREFs of ?Validate@EDID_PARSER@MonDescParser@@QEBAJ_N@Z
 * Callers:
 *     ?EDID_V1_GetPreferredMode@@YAJPEBEPEAUDISPLAY_PREFERRED_MODE_INFO@@@Z
 *     ?EDIDV1_FillProductIdManufacturerName@@YAJPEBEPEAG1@Z
 *     ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 *     ?EDIDV1_ObtainDisplayConfigFriendlyName@@YAJPEBEPEAG@Z
 *     ?EDIDV1_ObtainMonitorManufactureDate@@YAJPEBEPEAEPEAG@Z
 *     ?EDIDV1_ObtainMonitorProductCodeID@@YAJPEBEPEAG@Z
 *     ?EDIDV1_ObtainMonitorSerialNumber@@YAJPEBEPEAG@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 * Callees:
 *     ?IsValidCheckSum@EDID_PARSER@MonDescParser@@AEBA_NPEAT_EDID_V1_BLOCK@@@Z
 */

__int64 __fastcall MonDescParser::EDID_PARSER::Validate(MonDescParser::EDID_PARSER *this)
{
  if ( **(_QWORD **)this != 0xFFFFFFFFFFFF00LL )
  {
    return 3223126018LL;
  }
  if ( this == (MonDescParser::EDID_PARSER *)((char *)this + 8 * *((_QWORD *)this + 10)) )
  {
    this = 0LL;
  }
  return !MonDescParser::EDID_PARSER::IsValidCheckSum(this, *(union _EDID_V1_BLOCK **)this) ? 0xC01D0003 : 0;
}
