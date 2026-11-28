/*
 * XREFs of ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x18026F13C
 * Callers:
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z @ 0x180264448 (--$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z.c)
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z @ 0x180264514 (--$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z.c)
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z @ 0x1802645E0 (--$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x18026EBCC (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?finish_array@config_parser@details@fc@@UEAAJXZ @ 0x18026EF00 (-finish_array@config_parser@details@fc@@UEAAJXZ.c)
 *     ?finish_object@config_parser@details@fc@@UEAAJXZ @ 0x18026EFD0 (-finish_object@config_parser@details@fc@@UEAAJXZ.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z @ 0x180270160 (-save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z.c)
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x180270520 (-start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z.c)
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x1802706D0 (-start_object@config_parser@details@fc@@UEAAJPEBDI@Z.c)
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
