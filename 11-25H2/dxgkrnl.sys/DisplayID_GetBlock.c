/*
 * XREFs of ?DisplayID_GetBlock@@YAJAEBUDisplayIDObj@@W4_DISPLAYID_DATA_BLOCK_TYPE@@AEAPEBU_DISPLAYID_BLOCK_HEADER@@@Z
 * Callers:
 *     ?DisplayID_GetColorDataRaw@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_COLOR_DATA_RAW@@PEAW4DISPLAY_NATIVE_COLOR_DEPTH@@PEA_N@Z
 *     ?DisplayID_GetColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAYID_COLORIMETRY_DATA@@PEAUDISPLAY_COLOR_DEPTHS@@@Z
 *     ?DisplayID_GetNativeLuminance@@YAJPEBUDisplayIDObj@@PEAK11PEAI@Z
 *     ?DisplayID_GetPhysicalSize@@YAJPEBUDisplayIDObj@@PEAI1@Z
 *     ?DisplayID_GetVideoModeDescriptors@@YAJAEBUDisplayIDObj@@AEAGPEAU_VideoModeDescriptor@@1G@Z
 *     ?DisplayID_IsValidVersion2@@YA?AW4DISPLAYID_VALIDATION_RESULT@@PEBUDisplayIDObj@@@Z
 *     DisplayID_FindCtaExtendedDataBlock
 * Callees:
 *     Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisplayID_GetBlock(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  int v3; // edi
  __int64 v5; // rbx
  int v6; // ebp
  __int64 i; // rsi
  unsigned int v8; // r8d
  int v9; // r9d

  *a3 = 0LL;
  v3 = 0;
  v5 = *(_QWORD *)a1;
  v6 = (int)a2;
  for ( i = a1; v3 < *(_DWORD *)(i + 20); ++v3 )
  {
    v8 = *(unsigned __int8 *)(v5 + 1);
    if ( v8 >= 3 )
    {
      a1 = v5 + 4;
      a2 = (unsigned __int8 *)((v5 + 4) & -(__int64)((_BYTE)v8 != 0));
      do
      {
        v9 = *a2;
        if ( !(_BYTE)v9 )
        {
          break;
        }
        a1 = (unsigned int)a2[2] + 3;
        if ( (int)v8 < (int)a1 )
        {
          break;
        }
        if ( v9 == v6 )
        {
          *a3 = a2;
          return 0LL;
        }
        v8 -= a1;
        a2 += (unsigned int)a1;
      }
      while ( v8 >= 3 );
    }
    if ( (unsigned int)Feature_MonDescParserParsingFixes__private_IsEnabledDeviceUsageNoInline(a1, a2) )
    {
      a1 = *(unsigned __int8 *)(v5 + 1) + 5LL;
    }
    else
    {
      a1 = (unsigned __int8)(*(_BYTE *)(v5 + 1) + 5);
    }
    v5 += a1;
  }
  return 3221225659LL;
}
