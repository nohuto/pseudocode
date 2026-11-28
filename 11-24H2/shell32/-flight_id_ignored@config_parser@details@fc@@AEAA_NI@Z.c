/*
 * XREFs of ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x180272F00
 * Callers:
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z @ 0x180267B28 (--$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z.c)
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z @ 0x180267BF4 (--$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z.c)
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z @ 0x180267CC0 (--$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x180272A2C (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z @ 0x180273FC0 (-save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z.c)
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x180274380 (-start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z.c)
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x180274530 (-start_object@config_parser@details@fc@@UEAAJPEBDI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::details::config_parser::flight_id_ignored(fc::details::config_parser *this, int a2)
{
  unsigned __int64 i; // r8

  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 4) + 4 * i) == a2 )
      return 1;
  }
  return 0;
}
