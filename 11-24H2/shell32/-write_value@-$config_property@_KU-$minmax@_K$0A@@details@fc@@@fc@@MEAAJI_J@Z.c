/*
 * XREFs of ?write_value@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAJI_J@Z @ 0x1802F5A70
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_write_value@_K_J$0A@@details@fc@@YAJAEA_K_J@Z @ 0x1802D7688 (--$try_write_value@_K_J$0A@@details@fc@@YAJAEA_K_J@Z.c)
 *     ?set_flight_id@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z @ 0x1802F5690 (-set_flight_id@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z.c)
 */

__int64 __fastcall fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::write_value(
        __int64 a1,
        int a2,
        __int64 a3)
{
  int v4; // r10d
  __int64 v5; // r9
  char v6; // r8
  __int64 result; // rax

  v4 = a2;
  v5 = a1;
  v6 = (*(_DWORD *)(a1 + 36) & 0x400) != 0;
  if ( (a2 & 0xF0000000) == 0 && (*(_DWORD *)(a1 + 36) & 0x400) == 0
    || (result = fc::details::try_write_value<unsigned __int64,__int64,0>((__int64 *)(a1 + 48), a3), (int)result >= 0) )
  {
    fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::set_flight_id(v5, v4, v6);
    return 0LL;
  }
  return result;
}
