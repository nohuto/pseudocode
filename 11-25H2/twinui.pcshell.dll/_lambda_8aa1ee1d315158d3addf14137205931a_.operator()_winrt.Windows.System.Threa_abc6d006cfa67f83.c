/*
 * XREFs of _lambda_8aa1ee1d315158d3addf14137205931a_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_8aa1ee1d315158d3addf14137205931a___::Invoke
 * Callees:
 *     ??$ExecutedFallbackTimerCallback@AEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAJ@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_44fdcebcad3e3f1d199cd5eb5823322f_::__lambda_44fdcebcad3e3f1d199cd5eb5823322f_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_44fdcebcad3e3f1d199cd5eb5823322f___
 */

void __fastcall lambda_8aa1ee1d315158d3addf14137205931a_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_(
        __int64 a1,
        volatile int *a2)
{
  volatile int *v2; // rsi
  char v4; // di
  __int64 v5; // rax
  volatile int *v6; // rbx
  volatile int *v7; // rdx
  volatile int *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12[2]; // [rsp+20h] [rbp-50h] BYREF
  char v13; // [rsp+30h] [rbp-40h]
  __int64 v14[2]; // [rsp+38h] [rbp-38h] BYREF
  char v15; // [rsp+48h] [rbp-28h]
  volatile int *v16[2]; // [rsp+50h] [rbp-20h] BYREF
  char v17; // [rsp+60h] [rbp-10h]
  volatile int *v18; // [rsp+68h] [rbp-8h] BYREF
  volatile int *v19; // [rsp+88h] [rbp+18h] BYREF

  v19 = a2;
  v2 = *(volatile int **)(a1 + 8);
  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
    v14,
    (__int64 *)a1);
  v4 = *(_BYTE *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  v14[1] = (__int64)v2;
  v15 = v4;
  v6 = *(volatile int **)(v5 + 888);
  wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
    v12,
    v14);
  v12[1] = (__int64)v2;
  v13 = v4;
  v19 = v6;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v19, v7);
  v8 = (volatile int *)v12[0];
  v12[0] = 0LL;
  v16[0] = v8;
  v16[1] = v2;
  v17 = v4;
  v18 = v6;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v18, v9);
  LODWORD(v6) = Windows::Internal::ComTaskPool::QueueTask__lambda_44fdcebcad3e3f1d199cd5eb5823322f___(
                  v10,
                  0,
                  v11,
                  (__int64 *)v16);
  lambda_44fdcebcad3e3f1d199cd5eb5823322f_::__lambda_44fdcebcad3e3f1d199cd5eb5823322f_(v16);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v19);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v12);
  LODWORD(v19) = (_DWORD)v6;
  GamingPosturePositionerTelemetryProvider::ExecutedFallbackTimerCallback<long &>((int *)&v19);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v14);
}
