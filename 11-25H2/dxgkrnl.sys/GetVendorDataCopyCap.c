/*
 * XREFs of GetVendorDataCopyCap
 * Callers:
 *     ?GetDolbyVisionVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 *     ?GetMsftDisplayVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GetVendorDataCopyCap(__int64 a1, unsigned __int64 a2)
{
  if ( !(unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    return -1LL;
  }
  if ( a1 && a2 )
  {
    return (a1 + 128 - a2) & -(__int64)(a2 < a1 + 128);
  }
  return 0LL;
}
