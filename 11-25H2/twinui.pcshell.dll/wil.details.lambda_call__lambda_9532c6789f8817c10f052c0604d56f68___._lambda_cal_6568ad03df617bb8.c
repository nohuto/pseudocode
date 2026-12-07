/*
 * XREFs of wil::details::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___::_lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___
 * Callers:
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     _lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_::__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb_
 * Callees:
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall wil::details::lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___::_lambda_call__lambda_9532c6789f8817c10f052c0604d56f68___(
        CAppViewManagerTelemetry::SwitchAsyncWorker *this)
{
  volatile signed __int32 *v2[42]; // [rsp+20h] [rbp-168h] BYREF

  if ( *((_BYTE *)this + 336) )
  {
    *((_BYTE *)this + 336) = 0;
    CAppViewManagerTelemetry::SwitchAsyncWorker::TransferToCurrentThread(
      (__int64)this,
      (struct wil::details::IFailureCallback *)v2);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v2, 0);
    CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v2);
  }
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker((volatile signed __int32 **)this);
}
