/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_3_::_lambda_1___ @ 0x1801EFEDC
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$2 @ 0x180370B80 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$2.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254574 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_3_::_lambda_1___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           a2,
                           a3,
                           a4);
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager);
  }
}
