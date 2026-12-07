/*
 * XREFs of ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z
 * Callers:
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall fc::details::config_parser::find_property(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        struct fc::details::vproperty **a4)
{
  fc::details::config_parser *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // edx
  int v12; // r8d
  struct fc::details::vproperty *v14; // rax

  if ( !*((_QWORD *)this + 268) )
  {
    return 0LL;
  }
  if ( fc::details::config_parser::in_array(this) )
  {
    if ( !fc::details::config_parser::flight_id_ignored(v8, a3) )
    {
      v11 = -2147024883;
      v12 = 2201;
      return fc::details::config_parser::error(v10, v11, v12, (const char *)a3, a2);
    }
LABEL_10:
    *a4 = (fc::details::config_parser *)((char *)this + 72);
    return 0LL;
  }
  v14 = (struct fc::details::vproperty *)(*(__int64 (__fastcall **)(_QWORD, DirectUI *))(**((_QWORD **)v8 + 4 * v9 + 8)
                                                                                       + 72LL))(
                                           *((_QWORD *)v8 + 4 * v9 + 8),
                                           a2);
  *a4 = v14;
  if ( !v14 )
  {
    if ( !*((_BYTE *)this + 48) && !fc::details::config_parser::flight_id_ignored(this, a3) )
    {
      v11 = -2147023728;
      v12 = 1001;
      return fc::details::config_parser::error(v10, v11, v12, (const char *)a3, a2);
    }
    goto LABEL_10;
  }
  return 0LL;
}
