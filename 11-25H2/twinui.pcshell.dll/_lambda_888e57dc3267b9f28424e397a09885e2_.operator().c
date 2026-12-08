/*
 * XREFs of ??R_lambda_888e57dc3267b9f28424e397a09885e2_@@QEBA@W4RegistryChangeKind@wil@@@Z
 * Callers:
 *     ??R?$__func@V_lambda_888e57dc3267b9f28424e397a09885e2_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z
 * Callees:
 *     ??$?0V_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@@Z
 *     ??R_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@QEBA@XZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?TryEnqueue@?$consume_Windows_System_IDispatcherQueue@UIDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUDispatcherQueueHandler@System@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall _lambda_888e57dc3267b9f28424e397a09885e2_::operator()(__int64 *a1)
{
  char v2; // si
  __int64 *strong; // rax
  ULONGLONG v4; // rbx
  __int64 v5; // rdi
  bool v6; // di
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+60h] [rbp+28h] BYREF
  __int64 v9; // [rsp+70h] [rbp+38h] BYREF
  ULONGLONG v10; // [rsp+78h] [rbp+40h] BYREF

  v2 = 0;
  v8.Size = 0;
  strong = winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
             *a1,
             v7);
  v4 = *strong;
  *strong = 0LL;
  v10 = v4;
  if ( v7[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v7);
  }
  v5 = *a1;
  v6 = 1;
  if ( *(_QWORD *)(v5 + 632) )
  {
    v8.Ptr = v4;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v8);
    winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler(&v9, (__int64 *)&v8);
    v2 = 1;
    v8.Size = 1;
    if ( winrt::impl::consume_Windows_System_IDispatcherQueue<winrt::Windows::System::IDispatcherQueue>::TryEnqueue(
           (__int64 **)(v5 + 632),
           &v9) )
    {
      v6 = 0;
    }
  }
  if ( (v2 & 1) != 0 && v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
  }
  if ( v6 )
  {
    _lambda_1dcd44e642e743aa10a0fa06cace5d5d_::operator()((__int64 *)&v10);
    v4 = v10;
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
  }
}
