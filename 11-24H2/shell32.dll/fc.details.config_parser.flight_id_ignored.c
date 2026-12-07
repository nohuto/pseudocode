/*
 * XREFs of ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z
 * Callers:
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z
 * Callees:
 *     <none>
 */

char __fastcall fc::details::config_parser::flight_id_ignored(fc::details::config_parser *this, int a2)
{
  unsigned __int64 i; // r8

  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 4) + 4 * i) == a2 )
    {
      return 1;
    }
  }
  return 0;
}
