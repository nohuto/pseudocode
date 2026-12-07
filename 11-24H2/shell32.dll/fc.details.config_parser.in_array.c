/*
 * XREFs of ?in_array@config_parser@details@fc@@AEBA_NXZ
 * Callers:
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z
 *     ?finish_array@config_parser@details@fc@@UEAAJXZ
 *     ?finish_object@config_parser@details@fc@@UEAAJXZ
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z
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
  {
    return *((_QWORD *)this + 4 * v1 + 9) != 0LL;
  }
  return result;
}
