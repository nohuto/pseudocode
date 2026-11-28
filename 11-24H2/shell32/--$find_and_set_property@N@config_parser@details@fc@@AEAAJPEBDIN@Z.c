/*
 * XREFs of ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z @ 0x180267B28
 * Callers:
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIM@Z @ 0x1802741B0 (-save_value@config_parser@details@fc@@UEAAJPEBDIM@Z.c)
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDIN@Z @ 0x1802741E0 (-save_value@config_parser@details@fc@@UEAAJPEBDIN@Z.c)
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x180272930 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x180272A2C (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x180272F00 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x180272F9C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::find_and_set_property<double>(
        fc::details::config_parser *a1,
        const char *a2,
        unsigned int a3)
{
  fc::details::config_parser *v6; // rcx
  struct fc::details::vproperty *v7; // rcx
  __int64 result; // rax
  int v9; // eax
  struct fc::details::vproperty *v10; // [rsp+30h] [rbp-28h] BYREF

  if ( fc::details::config_parser::flight_id_ignored(a1, a3) )
    return 0LL;
  v10 = 0LL;
  if ( a2 || !fc::details::config_parser::in_array(v6) )
  {
    result = fc::details::config_parser::find_property(v6, a2, a3, &v10);
    if ( (int)result < 0 )
      return result;
    v7 = v10;
  }
  else
  {
    v7 = (struct fc::details::vproperty *)*((_QWORD *)v6 + 4 * *((_QWORD *)v6 + 268) + 9);
  }
  if ( !v7 )
    return 0LL;
  v9 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD))(*(_QWORD *)v7 + 88LL))(v7, a3);
  if ( v9 >= 0 )
    return 0LL;
  else
    return fc::details::config_parser::error(a1, (unsigned int)v9, 1003 - (unsigned int)(v9 != -2147483637), a3, a2);
}
