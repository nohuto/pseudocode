/*
 * XREFs of ?Release@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@AEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callees:
 *     ??1?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@QEAA@XZ
 */

__int64 __fastcall tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 84);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>::~merged_data<_tip_LockScreenSettingsListReloadTest,_tip_LockScreenSettingsListReloadTest>((__int64)pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
