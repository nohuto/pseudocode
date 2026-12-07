/*
 * XREFs of ?ConvertDmmToDisplayConfigColorEncoding@@YA?AW4_DISPLAYCONFIG_COLOR_ENCODING@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 * Callers:
 *     ?ConvertPathModalityToDisplayConfig@@YAJPEAUD3DKMT_GETPATHSMODALITY@@_N1AEAUQDC_CONTEXT@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertDmmToDisplayConfigColorEncoding(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE a1)
{
  if ( (*(_BYTE *)&a1.0 & 0xFC) != 0 )
  {
    return 0LL;
  }
  if ( (*(_WORD *)&a1.0 & 0x3F00) != 0 )
  {
    return 1LL;
  }
  if ( (a1.Value & 0xFC000) != 0 )
  {
    return 2LL;
  }
  if ( (a1.Value & 0x3F00000) != 0 )
  {
    return 3LL;
  }
  return a1.Value < 0x4000000 ? -1 : 4;
}
