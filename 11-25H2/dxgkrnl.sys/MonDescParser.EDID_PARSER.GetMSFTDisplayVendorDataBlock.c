/*
 * XREFs of ?GetMSFTDisplayVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 * Callers:
 *     ?EDID_V1_GetContainerID@@YAJKPEBEPEAU_GUID@@@Z
 *     ?EDID_V1_GetDisplayIsForDesktopUsage@@YAJKPEBEPEA_N@Z
 *     ?EDID_V1_GetDisplayIsMsftOnlyPrimaryUse@@YAJKPEBEPEA_N@Z
 *     ?EDID_V1_GetDisplayPrimaryUse@@YAJKPEBEPEAW4DISPLAY_USE_CASE@@@Z
 * Callees:
 *     ?GetBlockType@EDID_PARSER@MonDescParser@@QEBA?AW4EDID_V1_BLOCK_TYPE@2@I@Z
 *     ?GetIterAtElement@EDID_PARSER@MonDescParser@@AEBAPEBQEAT_EDID_V1_BLOCK@@I@Z
 *     ?GetMsftDisplayVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 */

char __fastcall MonDescParser::EDID_PARSER::GetMSFTDisplayVendorDataBlock(
        MonDescParser::EDID_PARSER *this,
        struct _EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC *a2)
{
  unsigned int i; // ebx
  union _EDID_V1_BLOCK *const *IterAtElement; // rax
  int v6; // r8d
  union _EDID_V1_BLOCK *v7; // r10
  unsigned int v8; // edx
  unsigned int v9; // r9d
  unsigned int v10; // edx
  union _EDID_V1_BLOCK *v12; // [rsp+20h] [rbp-18h] BYREF
  int v13; // [rsp+28h] [rbp-10h]

  for ( i = 0; i < *((_DWORD *)this + 20); ++i )
  {
    if ( (unsigned int)MonDescParser::EDID_PARSER::GetBlockType(this, i) == 2 )
    {
      IterAtElement = MonDescParser::EDID_PARSER::GetIterAtElement(this, i);
      v6 = 0;
      v7 = *IterAtElement;
      v12 = v7;
      v8 = 4;
      v9 = *((unsigned __int8 *)v7 + 2);
      while ( !(_BYTE)v9 || v8 < v9 )
      {
        if ( v8 >= 0x7F )
        {
          break;
        }
        v10 = (*((_BYTE *)v7 + v8) & 0x1F) + v8;
        if ( v10 >= 0x7F )
        {
          break;
        }
        ++v6;
        v8 = v10 + 1;
      }
      v13 = v6;
      if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetMsftDisplayVendorData(
             (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v12,
             a2) )
      {
        return 1;
      }
    }
  }
  return 0;
}
