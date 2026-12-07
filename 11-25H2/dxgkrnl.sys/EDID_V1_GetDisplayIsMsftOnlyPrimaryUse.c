/*
 * XREFs of ?EDID_V1_GetDisplayIsMsftOnlyPrimaryUse@@YAJKPEBEPEA_N@Z
 * Callers:
 *     ?GetUsageParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAW4DISPLAY_USE_CASE@@AEA_N1@Z
 * Callees:
 *     ?GetMSFTDisplayVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 *     __security_check_cookie
 */

__int64 __fastcall EDID_V1_GetDisplayIsMsftOnlyPrimaryUse(unsigned int a1, unsigned __int8 *a2, bool *a3)
{
  __int64 result; // rax
  unsigned int v5; // eax
  bool v6; // al
  _BYTE v7[80]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+70h] [rbp-38h]
  __int128 v9; // [rsp+80h] [rbp-28h] BYREF
  int v10; // [rsp+90h] [rbp-18h]
  char v11; // [rsp+94h] [rbp-14h]

  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v8 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v7, a2, a1);
  if ( (int)result < 0 )
  {
    return result;
  }
  v10 = 0;
  v11 = 0;
  v9 = 0LL;
  if ( MonDescParser::EDID_PARSER::GetMSFTDisplayVendorDataBlock(
         (MonDescParser::EDID_PARSER *)v7,
         (struct _EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC *)&v9) )
  {
    v5 = BYTE3(v9);
    if ( BYTE3(v9) >= 3u )
    {
      v6 = (BYTE4(v9) & 0x20) == 0;
LABEL_8:
      *a3 = v6;
      return 0LL;
    }
    if ( v5 )
    {
      v6 = v5 == 1;
      goto LABEL_8;
    }
  }
  return 3221226021LL;
}
