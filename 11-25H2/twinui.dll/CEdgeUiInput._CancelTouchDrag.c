/*
 * XREFs of ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ
 * Callers:
 *     ?_OnPointerDown@CEdgeUiInput@@AEAAXIUtagPOINT@@_N@Z
 *     ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 *     ?CancelTouchSwipe@CEdgeUiInput@@UEAAJXZ
 * Callees:
 *     ?_CancelDrag@CEdgeUiInput@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CEdgeUiInput::_CancelTouchDrag(CEdgeUiInput *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &EdgeUi_Invoke_Continuous_Cancel,
        v3,
        1u,
        &v6);
    }
    v4 = *((_QWORD *)this + 13);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    }
  }
  return CEdgeUiInput::_CancelDrag(this);
}
