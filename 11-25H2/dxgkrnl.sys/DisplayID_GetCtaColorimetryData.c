/*
 * XREFs of ?DisplayID_GetCtaColorimetryData@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_COLORIMETRY_DATA@@@Z
 * Callers:
 *     ?GetColorimetryData@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLORIMETRY_DATA@@AEAUDISPLAY_COLOR_DEPTHS@@@Z
 * Callees:
 *     DisplayID_FindCtaExtendedDataBlock
 */

__int64 __fastcall DisplayID_GetCtaColorimetryData(const struct DisplayIDObj *a1, struct DISPLAY_COLORIMETRY_DATA *a2)
{
  __int64 result; // rax
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*((_BYTE *)a1 + 16) )
  {
    return 3223126019LL;
  }
  v6 = 0LL;
  v5 = 0;
  result = DisplayID_FindCtaExtendedDataBlock((__int64 *)a1, 5, &v6, &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 >= 3u )
    {
      v4 = *(_BYTE *)(v6 + 1);
      *(_BYTE *)a2 = v4 & 1;
      *((_BYTE *)a2 + 1) = (v4 & 2) != 0;
      *((_BYTE *)a2 + 2) = (v4 & 4) != 0;
      *((_BYTE *)a2 + 3) = (v4 & 8) != 0;
      *((_BYTE *)a2 + 4) = (v4 & 0x10) != 0;
      *((_BYTE *)a2 + 5) = (v4 & 0x20) != 0;
      *((_BYTE *)a2 + 6) = (v4 & 0x40) != 0;
      result = 0LL;
      *((_BYTE *)a2 + 7) = v4 >> 7;
    }
    else
    {
      return 3221226021LL;
    }
  }
  return result;
}
