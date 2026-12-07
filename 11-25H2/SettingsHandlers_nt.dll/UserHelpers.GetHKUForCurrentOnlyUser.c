/*
 * XREFs of ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ
 * Callers:
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z
 * Callees:
 *     ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ
 *     ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ
 */

PVOID *__fastcall UserHelpers::GetHKUForCurrentOnlyUser(PVOID *a1)
{
  RTL_SRWLOCK *Current; // rax

  Current = (RTL_SRWLOCK *)UserHelpers::UserCache::GetCurrent();
  UserHelpers::UserCache::GetHKCU(Current, a1);
  return a1;
}
