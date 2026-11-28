/*
 * XREFs of ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x1802ADFA8
 * Callers:
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x1802AE6FC (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@.c)
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x1802AE818 (-RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x1802AE944 (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x1802AFE20 (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z.c)
 * Callees:
 *     ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x1802ABE68 (-GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ.c)
 *     ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x1802ADEE4 (-GetHKCU@UserCache@UserHelpers@@QEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$uniqu.c)
 */

PVOID *__fastcall UserHelpers::GetHKUForCurrentOnlyUser(PVOID *a1)
{
  RTL_SRWLOCK *Current; // rax

  Current = (RTL_SRWLOCK *)UserHelpers::UserCache::GetCurrent();
  UserHelpers::UserCache::GetHKCU(Current, a1);
  return a1;
}
