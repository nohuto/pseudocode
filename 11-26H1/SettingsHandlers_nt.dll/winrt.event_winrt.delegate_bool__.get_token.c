/*
 * XREFs of ?get_token@?$event@U?$delegate@_N@winrt@@@winrt@@AEBA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z
 *     ?add_agile@?$event@U?$delegate@_N@winrt@@@winrt@@AEAA?AUevent_token@2@U?$delegate@_N@2@@Z
 *     ?remove@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 * Callees:
 *     WINRT_IMPL_EncodePointer
 */

PVOID *__fastcall winrt::event<winrt::delegate<bool>>::get_token(__int64 a1, PVOID *a2, PVOID *a3)
{
  *a2 = WINRT_IMPL_EncodePointer(*a3);
  return a2;
}
