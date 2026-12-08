/*
 * XREFs of ?GetDolbyVisionVendorData@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 * Callers:
 *     ?GetDolbyVisionVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAUEDID_V1_CEA_861_DOLBY_VISION_DATABLOCK@@@Z
 * Callees:
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 *     GetVendorDataCopyCap
 *     memmove
 */

char __fastcall MonDescParser::EDID_PARSER_CEA_861_EXT::GetDolbyVisionVendorData(
        MonDescParser::EDID_PARSER_CEA_861_EXT *this,
        struct EDID_V1_CEA_861_DOLBY_VISION_DATABLOCK *a2)
{
  char v2; // di
  int v3; // r12d
  struct _EDID_V1_CEA_861_DATA_HEADER *v6; // r14
  unsigned __int8 v7; // dl
  _QWORD *v8; // rsi
  char v9; // al
  size_t VendorDataCopyCap; // rax
  size_t v11; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const void *v13; // rdx
  size_t v14; // r8
  unsigned __int64 v15; // rbx
  struct _EDID_V1_CEA_861_DATA_HEADER *v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    return v2;
  }
  while ( 1 )
  {
    v17 = 0LL;
    if ( !MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, v3, &v17) )
    {
      goto LABEL_45;
    }
    v6 = v17;
    if ( (*(_BYTE *)v17 & 0xE0) != 0xE0 )
    {
      goto LABEL_45;
    }
    if ( *((_BYTE *)v17 + 1) != 1 )
    {
      goto LABEL_45;
    }
    v7 = *(_BYTE *)v17 & 0x1F;
    if ( v7 < 5u || (*((unsigned __int8 *)v17 + 2) | (*(unsigned __int16 *)((char *)v17 + 3) << 8)) != 0xD046 )
    {
      goto LABEL_45;
    }
    v8 = (_QWORD *)((char *)v17 + 5);
    v9 = *((_BYTE *)v17 + 5) >> 5;
    if ( v9 == 1 )
    {
      if ( v2 )
      {
        return 0;
      }
      v2 = *((_BYTE *)v17 + 5) >> 5;
      if ( v7 == 11 && (*((_BYTE *)v17 + 8) & 3) == v2 )
      {
        if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v6 + 5) <= 0xA )
          {
            VendorDataCopyCap = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v6 + 5);
          }
          else
          {
            VendorDataCopyCap = 10LL;
          }
          memmove((char *)a2 + 1, (char *)v6 + 5, VendorDataCopyCap);
        }
        else
        {
          *(_QWORD *)((char *)a2 + 1) = *v8;
          *(_WORD *)((char *)a2 + 9) = *(_WORD *)((char *)v6 + 13);
        }
        *(_BYTE *)a2 = 1;
      }
      goto LABEL_45;
    }
    if ( v9 != 2 )
    {
      break;
    }
    if ( v2 )
    {
      return 0;
    }
    v2 = 1;
    if ( v7 == 11 )
    {
      if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v6 + 5) <= 7 )
        {
          v11 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v6 + 5);
        }
        else
        {
          v11 = 7LL;
        }
        memmove((char *)a2 + 1, (char *)v6 + 5, v11);
      }
      else
      {
        *(_DWORD *)((char *)a2 + 1) = *(_DWORD *)v8;
        *(_WORD *)((char *)a2 + 5) = *(_WORD *)((char *)v6 + 9);
        *((_BYTE *)a2 + 7) = *((_BYTE *)v6 + 11);
      }
      *(_BYTE *)a2 = 2;
    }
LABEL_45:
    if ( (unsigned int)++v3 >= *((_DWORD *)this + 2) )
    {
      return v2;
    }
  }
  if ( v9 != 4 )
  {
    goto LABEL_45;
  }
  if ( !v2 )
  {
    v2 = 1;
    if ( v7 == 9 || v7 >= 0x13u )
    {
      IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline();
      v13 = (char *)v6 + 5;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v15 = (*(_BYTE *)v6 & 0x1F) - 4LL;
        if ( v15 > 0xF )
        {
          v15 = 15LL;
        }
        if ( v15 >= GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v13) )
        {
          v14 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v6 + 5);
        }
        else
        {
          v14 = (*(_BYTE *)v6 & 0x1F) - 4LL;
          if ( v14 > 0xF )
          {
            v14 = 15LL;
          }
        }
        v13 = (char *)v6 + 5;
      }
      else
      {
        v14 = (*(_BYTE *)v6 & 0x1F) - 4LL;
        if ( v14 > 0xF )
        {
          v14 = 15LL;
        }
      }
      memmove((char *)a2 + 1, v13, v14);
      *(_BYTE *)a2 = 4;
    }
    goto LABEL_45;
  }
  return 0;
}
