/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48af3b5fcbdcb5978e6af980640cdebf___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$weak_ref@UTabTipAdapter@KeyboardHosting@@@winrt@@QEBA@XZ
 *     ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48af3b5fcbdcb5978e6af980640cdebf___::Run(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  KeyboardHosting::TabTipAdapter *v6; // [rsp+30h] [rbp+8h] BYREF

  winrt::weak_ref<KeyboardHosting::TabTipAdapter>::get((__int64 *)(a1 + 16), &v6);
  if ( v6 )
  {
    refreshed = KeyboardHosting::TabTipAdapter::RefreshHardwareKeyboardUIState(v6, v1, v2, v3);
    if ( refreshed < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1331LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)refreshed);
    }
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v6);
  }
}
