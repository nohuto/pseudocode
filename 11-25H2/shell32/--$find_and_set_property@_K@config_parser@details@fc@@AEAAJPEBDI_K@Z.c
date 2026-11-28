/*
 * XREFs of ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z @ 0x1802645E0
 * Callers:
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI_N@Z @ 0x180270260 (-save_value@config_parser@details@fc@@UEAAJPEBDI_N@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIG@Z @ 0x1802702C0 (-save_value@config_parser@details@fc@@UEAAJPEBDIG@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIK@Z @ 0x180270320 (-save_value@config_parser@details@fc@@UEAAJPEBDIK@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x1802703C0 (-save_value@config_parser@details@fc@@UEAAJPEBDI_K@Z.c)
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x18026EAD0 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x18026EBCC (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x18026F0A0 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x18026F13C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::find_and_set_property<unsigned __int64>(
        fc::details::config_parser *a1,
        const char *a2,
        unsigned int a3,
        __int64 a4)
{
  fc::details::config_parser *v8; // rcx
  struct fc::details::vproperty *v9; // rcx
  __int64 result; // rax
  int v11; // eax
  struct fc::details::vproperty *v12; // [rsp+30h] [rbp-18h] BYREF

  if ( fc::details::config_parser::flight_id_ignored(a1, a3) )
    return 0LL;
  v12 = 0LL;
  if ( a2 || !fc::details::config_parser::in_array(v8) )
  {
    result = fc::details::config_parser::find_property(v8, a2, a3, &v12);
    if ( (int)result < 0 )
      return result;
    v9 = v12;
  }
  else
  {
    v9 = (struct fc::details::vproperty *)*((_QWORD *)v8 + 4 * *((_QWORD *)v8 + 268) + 9);
  }
  if ( !v9 )
    return 0LL;
  v11 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD, __int64))(*(_QWORD *)v9 + 104LL))(
          v9,
          a3,
          a4);
  if ( v11 >= 0 )
    return 0LL;
  else
    return fc::details::config_parser::error(a1, (unsigned int)v11, 1003 - (unsigned int)(v11 != -2147483637), a3, a2);
}
