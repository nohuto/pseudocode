/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_22e86e7f6318d7a8b21ce2e575828894___
 * Callers:
 *     ?DisplaySettingsChange@GamingPosturePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_f70f4413318dd4d54d0ad1d9777893ef_::__lambda_f70f4413318dd4d54d0ad1d9777893ef_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f70f4413318dd4d54d0ad1d9777893ef___
 */

__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_22e86e7f6318d7a8b21ce2e575828894___(
        volatile int *a1,
        __int64 a2)
{
  volatile int *v3; // rax
  __int64 v4; // r8
  volatile int *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  volatile int *v10[2]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h] BYREF
  volatile int *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = a1;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef((__int64 *)&v13, (volatile int *)a2);
  v3 = *(volatile int **)a2;
  *(_QWORD *)a2 = 0LL;
  v10[0] = v3;
  v10[1] = *(volatile int **)(a2 + 8);
  v11 = *(_DWORD *)(a2 + 16);
  v12 = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalAddRef(&v12, v5);
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_f70f4413318dd4d54d0ad1d9777893ef___(v6, 0, v7, (__int64 *)v10);
  lambda_f70f4413318dd4d54d0ad1d9777893ef_::__lambda_f70f4413318dd4d54d0ad1d9777893ef_(v10);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a2);
  return v8;
}
