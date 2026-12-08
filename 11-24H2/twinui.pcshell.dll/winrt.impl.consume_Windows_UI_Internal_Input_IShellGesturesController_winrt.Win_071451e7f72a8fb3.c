/*
 * XREFs of ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 * Callers:
 *     ??1TouchGestureProcessor@@QEAA@XZ
 *     ?CreateTriggerForFlickScaleAnimtion@CAppThumbnailWindow@@AEAA?AUCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@AEBUhstring@7@0M@Z
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?Initialize@TouchGestureProcessor@@QEAAXXZ
 *     ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 *     ?StartMinimizeGestureOperation@CAppThumbnailWindow@@QEAAXUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@AEBUDisplayMonitorInfoCollection@Shell@5WindowsUdk@7@@Z
 *     std::_Func_impl_no_alloc__lambda_474822bcb7857d6aa1fb8a0760217871__void_::_Do_call
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
        struct IUnknown *a1,
        __int64 a2)
{
  IUnknownVtbl *lpVtbl; // rcx
  __int64 result; // rax
  __int64 v4; // r8
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  lpVtbl = a1->lpVtbl;
  v5 = 0;
  v6 = 0LL;
  result = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 7))(lpVtbl, a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v5, v4);
  }
  return result;
}
