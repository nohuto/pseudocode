/*
 * XREFs of ??1?$_Func_class@X$$V@std@@QEAA@XZ
 * Callers:
 *     ??1CApplication@@MEAA@XZ
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 *     ?CleanupDelayedInteractivityNotification@CApplication@@IEAAJXZ
 *     ?DelayedInteractivityNotificationTimerExpiredCallback@CApplication@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _CApplication::CApplication_::_1_::dtor$12
 *     _CApplication::RecalculateVolume_::_1_::dtor$6
 *     _CApplicationManager::ApplyPBMPolicy_::_1_::dtor$13
 *     _CApplicationManager::ApplyPBMPolicy_::_1_::dtor$30
 *     _CApplicationManager::ApplyPBMPolicyForAllAppsInSession_::_1_::dtor$35
 *     _CApplicationManager::ProcessInteractivityNotification_::_1_::dtor$3
 *     _CApplicationManager::UpdateVolumeForAllAppsInSession_::_1_::dtor$15
 *     _CProcess::ResetReusedSessionGroupingParams_::_1_::dtor$1
 *     _CSerialWorkQueue::QueueWorkItem_::_1_::dtor$0
 *     _QueueGenericWorkItem_::_1_::dtor$0
 *     _QueueGenericWorkItem_::_1_::dtor$13
 *     _QueueGenericWorkItem_::_1_::dtor$5
 *     _std::function_void___cdecl(void)_::function_void___cdecl(void)__::_1_::dtor$0
 *     _std::make_shared_std::function_void___cdecl(void)__std::function_void___cdecl(void)__&__::_1_::dtor$2
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Func_class<void,>::~_Func_class<void,>(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
