/*
 * XREFs of ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z
 * Callers:
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIM@Z
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIN@Z
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall fc::details::config_parser::find_and_set_property<double>(
        fc::details::config_parser *a1,
        DirectUI *a2,
        unsigned int a3)
{
  fc::details::config_parser *v6; // rcx
  struct fc::details::vproperty *v7; // rcx
  __int64 result; // rax
  signed int v9; // eax
  struct fc::details::vproperty *v10; // [rsp+30h] [rbp-28h] BYREF

  if ( fc::details::config_parser::flight_id_ignored(a1, a3) )
  {
    return 0LL;
  }
  v10 = 0LL;
  if ( a2 || !fc::details::config_parser::in_array(v6) )
  {
    result = fc::details::config_parser::find_property(v6, a2, a3, &v10);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = v10;
  }
  else
  {
    v7 = (struct fc::details::vproperty *)*((_QWORD *)v6 + 4 * *((_QWORD *)v6 + 268) + 9);
  }
  if ( !v7 )
  {
    return 0LL;
  }
  v9 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD))(*(_QWORD *)v7 + 88LL))(v7, a3);
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  else
  {
    return fc::details::config_parser::error(
             (__int64)a1,
             v9,
             1003 - (unsigned int)(v9 != -2147483637),
             (const char *)a3,
             a2);
  }
}
