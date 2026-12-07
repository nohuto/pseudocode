/*
 * XREFs of ?GetMsftDisplayVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 * Callers:
 *     ?GetMSFTDisplayVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     GetVendorDataCopyCap
 *     memmove
 */

char __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetMsftDisplayVendorData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct _EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC *a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // r11d
  size_t VendorDataCopyCap; // rdi
  int v7; // r11d
  _OWORD *v8; // rbx
  int v10; // eax
  struct _EDID_V1_CEA_861_DATA_HEADER *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 2);
  v3 = 0;
  if ( !v2 )
  {
    return 0;
  }
  VendorDataCopyCap = 21LL;
  while ( 1 )
  {
    v11 = 0LL;
    if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, v3, &v11) )
    {
      if ( (*(_BYTE *)v11 & 0xE0) == 0x60 && (*(_BYTE *)v11 & 0x1F) == 0x15 )
      {
        v8 = (_OWORD *)((char *)v11 + 1);
        if ( (*(_DWORD *)((_BYTE *)v11 + 1) & 0xFFFFFF) == 0xCA125C )
        {
          break;
        }
      }
    }
    v3 = v7 + 1;
    if ( v3 >= v2 )
    {
      return 0;
    }
  }
  if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v8) <= 0x15 )
    {
      VendorDataCopyCap = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v8);
    }
    memmove(a2, v8, VendorDataCopyCap);
  }
  else
  {
    v10 = *((_DWORD *)v8 + 4);
    *(_OWORD *)a2 = *v8;
    *((_DWORD *)a2 + 4) = v10;
    *((_BYTE *)a2 + 20) = *((_BYTE *)v8 + 20);
  }
  return 1;
}
