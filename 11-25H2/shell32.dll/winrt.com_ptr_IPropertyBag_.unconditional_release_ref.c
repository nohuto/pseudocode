/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@UIPropertyBag@@@winrt@@QEAA@XZ
 *     ??1FileActionMetadata@@UEAA@XZ
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ
 *     ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<IPropertyBag>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rdx

  v1 = *a1;
  *a1 = 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
