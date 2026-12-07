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
  __int64 v6; // rdx
  struct _EDID_V1_CEA_861_DATA_HEADER *v7; // r14
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  char v10; // al
  size_t VendorDataCopyCap; // rax
  size_t v12; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  const void *v14; // rdx
  size_t v15; // r8
  unsigned __int64 v16; // rbx
  struct _EDID_V1_CEA_861_DATA_HEADER *v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    return v2;
  }
  while ( 1 )
  {
    v18 = 0LL;
    if ( !MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(this, v3, &v18) )
    {
      goto LABEL_45;
    }
    v7 = v18;
    if ( (*(_BYTE *)v18 & 0xE0) != 0xE0 )
    {
      goto LABEL_45;
    }
    if ( *((_BYTE *)v18 + 1) != 1 )
    {
      goto LABEL_45;
    }
    LOBYTE(v6) = *(_BYTE *)v18 & 0x1F;
    if ( (unsigned __int8)v6 < 5u )
    {
      goto LABEL_45;
    }
    v8 = *((unsigned __int8 *)v18 + 2) | (*(unsigned __int16 *)((char *)v18 + 3) << 8);
    if ( (_DWORD)v8 != 53318 )
    {
      goto LABEL_45;
    }
    v9 = (_QWORD *)((char *)v18 + 5);
    v10 = *((_BYTE *)v18 + 5) >> 5;
    if ( v10 == 1 )
    {
      if ( v2 )
      {
        return 0;
      }
      v2 = *((_BYTE *)v18 + 5) >> 5;
      if ( (_BYTE)v6 == 11 && (*((_BYTE *)v18 + 8) & 3) == v2 )
      {
        if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v8, v6) )
        {
          if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5) <= 0xA )
          {
            VendorDataCopyCap = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5);
          }
          else
          {
            VendorDataCopyCap = 10LL;
          }
          memmove((char *)a2 + 1, (char *)v7 + 5, VendorDataCopyCap);
        }
        else
        {
          *(_QWORD *)((char *)a2 + 1) = *v9;
          *(_WORD *)((char *)a2 + 9) = *(_WORD *)((char *)v7 + 13);
        }
        *(_BYTE *)a2 = 1;
      }
      goto LABEL_45;
    }
    if ( v10 != 2 )
    {
      break;
    }
    if ( v2 )
    {
      return 0;
    }
    v2 = 1;
    if ( (_BYTE)v6 == 11 )
    {
      if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v8, v6) )
      {
        if ( (unsigned __int64)GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5) <= 7 )
        {
          v12 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5);
        }
        else
        {
          v12 = 7LL;
        }
        memmove((char *)a2 + 1, (char *)v7 + 5, v12);
      }
      else
      {
        *(_DWORD *)((char *)a2 + 1) = *(_DWORD *)v9;
        *(_WORD *)((char *)a2 + 5) = *(_WORD *)((char *)v7 + 9);
        *((_BYTE *)a2 + 7) = *((_BYTE *)v7 + 11);
      }
      *(_BYTE *)a2 = 2;
    }
LABEL_45:
    if ( (unsigned int)++v3 >= *((_DWORD *)this + 2) )
    {
      return v2;
    }
  }
  if ( v10 != 4 )
  {
    goto LABEL_45;
  }
  if ( !v2 )
  {
    v2 = 1;
    if ( (_BYTE)v6 == 9 || (unsigned __int8)v6 >= 0x13u )
    {
      IsEnabledDeviceUsageNoInline = Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(v8, v6);
      v14 = (char *)v7 + 5;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v16 = (*(_BYTE *)v7 & 0x1F) - 4LL;
        if ( v16 > 0xF )
        {
          v16 = 15LL;
        }
        if ( v16 >= GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v14) )
        {
          v15 = GetVendorDataCopyCap(*(_QWORD *)this, (unsigned __int64)v7 + 5);
        }
        else
        {
          v15 = (*(_BYTE *)v7 & 0x1F) - 4LL;
          if ( v15 > 0xF )
          {
            v15 = 15LL;
          }
        }
        v14 = (char *)v7 + 5;
      }
      else
      {
        v15 = (*(_BYTE *)v7 & 0x1F) - 4LL;
        if ( v15 > 0xF )
        {
          v15 = 15LL;
        }
      }
      memmove((char *)a2 + 1, v14, v15);
      *(_BYTE *)a2 = 4;
    }
    goto LABEL_45;
  }
  return 0;
}
