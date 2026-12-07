/*
 * XREFs of ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CUploadQueueManager::_TimerWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        RTL_SRWLOCK *CallbackContext)
{
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( ChangeStamp && CoInitializeEx(0LL, 0) >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_RetryTimerCallback,
        v5,
        1u,
        &v7);
    }
    CUploadQueueManager::_ClearTimer(CallbackContext, 0);
    if ( CUploadQueueManager::_CanUploadNow(CallbackContext) )
    {
      CUploadQueueManager::_FlushAndUploadErrors(CallbackContext);
    }
    CoUninitialize();
  }
  return 0LL;
}
