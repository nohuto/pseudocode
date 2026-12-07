/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::operator()
 * Callees:
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0396fbab8d92687c0b29ad7578819fe8_____lambda_0396fbab8d92687c0b29ad7578819fe8___
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this, __int64 *a2)
{
  char v4; // r14
  int v5; // edi
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v20[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v4 = 0;
  v5 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v20);
  v20[0] = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v20);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 18, 1, 0) )
  {
    goto LABEL_12;
  }
  v4 = 1;
  PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr.");
  v17 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0396fbab8d92687c0b29ad7578819fe8_____lambda_0396fbab8d92687c0b29ad7578819fe8___(
         &v18,
         &v17);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v18;
  v19 = v7;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 15000LL, v7, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  if ( v5 >= 0 )
  {
    goto LABEL_12;
  }
  v10 = *a2;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
         v10,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v16) < 0
    || !v16
    || (v11 = CPlayToReceiverManager::_Run(this), v12 = v11, v11 >= 0) )
  {
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
LABEL_12:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v20,
      v4,
      v5);
    v12 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    312LL,
    (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    (const char *)(unsigned int)v11);
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_13:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v20);
  return v12;
}
