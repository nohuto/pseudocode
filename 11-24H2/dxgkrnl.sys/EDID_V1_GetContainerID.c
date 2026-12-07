/*
 * XREFs of ?EDID_V1_GetContainerID@@YAJKPEBEPEAU_GUID@@@Z
 * Callers:
 *     ?GetContainerId@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_GUID@@@Z
 * Callees:
 *     ?GetMSFTDisplayVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 *     __security_check_cookie
 */

__int64 __fastcall EDID_V1_GetContainerID(unsigned int a1, unsigned __int8 *a2, struct _GUID *a3)
{
  __int64 result; // rax
  _BYTE v5[80]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+70h] [rbp-38h]
  _BYTE v7[21]; // [rsp+80h] [rbp-28h] BYREF

  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v5, a2, a1);
  if ( (int)result >= 0 )
  {
    memset(v7, 0, sizeof(v7));
    if ( MonDescParser::EDID_PARSER::GetMSFTDisplayVendorDataBlock(
           (MonDescParser::EDID_PARSER *)v5,
           (struct _EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC *)v7)
      && (*(_DWORD *)v7 & 0xFF000000) >= 0x1000000 )
    {
      *a3 = *(struct _GUID *)&v7[5];
      a3->Data1 = _byteswap_ulong(a3->Data1);
      a3->Data2 = __ROR2__(a3->Data2, 8);
      a3->Data3 = __ROR2__(a3->Data3, 8);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
