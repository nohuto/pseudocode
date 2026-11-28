/*
 * XREFs of ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x180172188
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z @ 0x18014A5F4 (--$-R_N@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z.c)
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z @ 0x18016F704 (-add_agile@-$event@U-$delegate@_N@winrt@@@winrt@@AEAA-AUevent_token@2@U-$delegate@_N@2@@Z.c)
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z @ 0x180172764 (-remove@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z.c)
 * Callees:
 *     WINRT_IMPL_EncodePointer @ 0x18000DE3C (WINRT_IMPL_EncodePointer.c)
 */

PVOID *__fastcall winrt::event<winrt::delegate<bool>>::get_token(__int64 a1, PVOID *a2, PVOID *a3)
{
  *a2 = WINRT_IMPL_EncodePointer(*a3);
  return a2;
}
