/*
 * XREFs of ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 * Callers:
 *     ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ
 *     ??R_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@QEBA@XZ
 *     ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z
 *     ?RuntimeClassInitialize@OOPContextMenuWrapper@@QEAAJU_GUID@@@Z
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(
        __int64 **a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx

  v2 = *a1;
  v3 = **a1;
  *v2 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return *a1;
}
