/*
 * XREFs of ?QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CFilePickerController@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFilePickerController@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@123@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CFilePickerController::QueryInterface(__int64 this, _DWORD *a2, __int64 *a3)
{
  __int64 v3; // rax

  *a3 = 0LL;
  v3 = *(_QWORD *)a2 - *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1;
  if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1 )
  {
    v3 = *((_QWORD *)a2 + 1) - *(_QWORD *)GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data4;
  }
  if ( v3 || **(_DWORD **)(this + 304) == 3 )
  {
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>>(
             this,
             a2,
             a3);
  }
  else
  {
    return 2147500034LL;
  }
}
