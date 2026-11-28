/*
 * XREFs of ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z @ 0x180273FC0
 * Callers:
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0@Z @ 0x180273F80 (-save_value@config_parser@details@fc@@UEAAJPEBDI0@Z.c)
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x180272930 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 *     ?find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z @ 0x180272A2C (-find_property@config_parser@details@fc@@AEAAJPEBDIAEAPEAUvproperty@23@@Z.c)
 *     ?flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z @ 0x180272F00 (-flight_id_ignored@config_parser@details@fc@@AEAA_NI@Z.c)
 *     ?in_array@config_parser@details@fc@@AEBA_NXZ @ 0x180272F9C (-in_array@config_parser@details@fc@@AEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::details::config_parser::save_value(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        const char *a4,
        unsigned __int64 a5)
{
  fc::details::config_parser *v9; // rcx
  struct fc::details::vproperty *v10; // rcx
  __int64 result; // rax
  signed int v12; // eax
  struct fc::details::vproperty *v13; // [rsp+30h] [rbp-18h] BYREF

  if ( fc::details::config_parser::flight_id_ignored(this, a3) )
    return 0LL;
  v13 = 0LL;
  if ( a2 || !fc::details::config_parser::in_array(v9) )
  {
    result = fc::details::config_parser::find_property(v9, a2, a3, &v13);
    if ( (int)result < 0 )
      return result;
    v10 = v13;
  }
  else
  {
    v10 = (struct fc::details::vproperty *)*((_QWORD *)v9 + 4 * *((_QWORD *)v9 + 268) + 9);
  }
  if ( !v10 )
    return 0LL;
  v12 = (*(__int64 (__fastcall **)(struct fc::details::vproperty *, _QWORD, const char *, unsigned __int64))(*(_QWORD *)v10 + 80LL))(
          v10,
          a3,
          a4,
          a5);
  if ( v12 >= 0 )
    return 0LL;
  else
    return fc::details::config_parser::error((__int64)this, v12, 1002, (const char *)a3, a2);
}
