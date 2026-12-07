/*
 * XREFs of ?EDID_V1_GetDisplayIsForDesktopUsage@@YAJKPEBEPEA_N@Z
 * Callers:
 *     ?GetUsageParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAW4DISPLAY_USE_CASE@@AEA_N1@Z
 * Callees:
 *     ?GetMSFTDisplayVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 *     __security_check_cookie
 */

__int64 __fastcall EDID_V1_GetDisplayIsForDesktopUsage(unsigned int a1, unsigned __int8 *a2, bool *a3)
{
  __int64 result; // rax
  _BYTE v5[80]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+70h] [rbp-38h]
  __int128 v7; // [rsp+80h] [rbp-28h] BYREF
  int v8; // [rsp+90h] [rbp-18h]
  char v9; // [rsp+94h] [rbp-14h]

  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v5, a2, a1);
  if ( (int)result >= 0 )
  {
    v8 = 0;
    v9 = 0;
    v7 = 0LL;
    if ( MonDescParser::EDID_PARSER::GetMSFTDisplayVendorDataBlock(
           (MonDescParser::EDID_PARSER *)v5,
           (struct _EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC *)&v7) )
    {
      *a3 = ((unsigned int)v7 & 0xFF000000) >= 0x3000000
         && (unsigned __int8)((BYTE4(v7) & 0x1F) - 7) > 1u
         && (BYTE4(v7) & 0x40) != 0;
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
