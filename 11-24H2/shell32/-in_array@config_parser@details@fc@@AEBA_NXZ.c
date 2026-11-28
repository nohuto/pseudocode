/*
 * XREFs of ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x180272F9C
 * Callers:
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z @ 0x180267B28 (--$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z.c)
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z @ 0x180267BF4 (--$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z.c)
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z @ 0x180267CC0 (--$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x180272A2C (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?finish_array@config_parser@details@fc@@UEAAJXZ @ 0x180272D60 (-finish_array@config_parser@details@fc@@UEAAJXZ.c)
 *     ?finish_object@config_parser@details@fc@@UEAAJXZ @ 0x180272E30 (-finish_object@config_parser@details@fc@@UEAAJXZ.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z @ 0x180273FC0 (-save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z.c)
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x180274380 (-start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z.c)
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x180274530 (-start_object@config_parser@details@fc@@UEAAJPEBDI@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall fc::details::config_parser::in_array(fc::details::config_parser *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 268);
  result = 0;
  if ( v1 )
    return *((_QWORD *)this + 4 * v1 + 9) != 0LL;
  return result;
}
