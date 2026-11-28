/*
 * XREFs of ?load@?$_Atomic_storage@VAuthorizationInfo@Diagnostics@Microsoft@@$03@std@@QEBA?AVAuthorizationInfo@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1801ACCE0
 * Callers:
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180242F74 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Atomic_storage<Microsoft::Diagnostics::AuthorizationInfo,4>::load(_DWORD *a1, _DWORD *a2)
{
  *a2 = *a1;
  return a2;
}
