/*
 * XREFs of ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&_
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProjectionManager::_s_NotifyCallback(struct IUnknown *a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-8h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v13; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v14; // [rsp+78h] [rbp+38h] BYREF

  if ( ProjectionManagerTelemetry::IsEnabled((__int64)a1) )
  {
    v5 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v4,
           (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v5,
      L"CProjectionManager::_s_NotifyCallback - calling Invoke on 0x%p with hrInvoke: 0x%x",
      a1,
      a2);
  }
  v12 = 0LL;
  if ( (int)CMarshaledInterface::Marshal(&v12, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, a1, 2) >= 0 )
  {
    v10 = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    v11 = a2;
    v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______lambda_f756e01e7e230c4556bf0b0f9f9f1ed9____(
           &v13,
           (__int64)&v10);
    v7 = (__int64)*v6;
    v14 = *v6;
    *v6 = 0LL;
    v8 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
    }
    CurrentThreadId = GetCurrentThreadId();
    SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
}
