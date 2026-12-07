/*
 * XREFs of ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z
 * Callers:
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI_K@Z
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI_N@Z
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIG@Z
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIK@Z
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall fc::details::config_parser::find_and_set_property<unsigned __int64>(
        fc::details::config_parser *a1,
        DirectUI *a2,
        unsigned int a3,
        __int64 a4)
{
  fc::details::config_parser *v8; // rcx
  struct fc::details::vproperty *v9; // rcx
  __int64 result; // rax
  signed int v11; // eax
  struct fc::details::vproperty *v12; // [rsp+30h] [rbp-18h] BYREF

  if ( fc::details::config_parser::flight_id_ignored(a1, a3) )
  {
    return 0LL;
  }
  v12 = 0LL;
  if ( a2 || !fc::details::config_parser::in_array(v8) )
  {
    result = fc::details::config_parser::find_property(v8, a2, a3, &v12);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = v12;
  }
  else
  {
    v9 = (struct fc::details::vproperty *)*((_QWORD *)v8 + 4 * *((_QWORD *)v8 + 268) + 9);
  }
  if ( !v9 )
  {
    return 0LL;
  }
  v11 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD, __int64))(*(_QWORD *)v9 + 104LL))(
          v9,
          a3,
          a4);
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  else
  {
    return fc::details::config_parser::error(
             (__int64)a1,
             v11,
             1003 - (unsigned int)(v11 != -2147483637),
             (const char *)a3,
             a2);
  }
}
