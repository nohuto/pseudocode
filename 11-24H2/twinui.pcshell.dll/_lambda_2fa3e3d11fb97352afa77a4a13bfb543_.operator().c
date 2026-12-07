/*
 * XREFs of ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ
 * Callees:
 *     ??0?$function@$$A6A_NXZ@std@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()(_QWORD *a1)
{
  __int64 v1; // rdi
  bool v2; // bl
  __int64 v3; // rax
  __int64 v4; // rdx
  Concurrency::details::_Task_impl_base *v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-D8h] BYREF
  int v7; // [rsp+30h] [rbp-C8h]
  __int64 v8; // [rsp+38h] [rbp-C0h]
  __int128 v9; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v11; // [rsp+60h] [rbp-98h]
  _QWORD *v12; // [rsp+88h] [rbp-70h]
  _BYTE v13[64]; // [rsp+90h] [rbp-68h] BYREF
  __int128 v14; // [rsp+D0h] [rbp-28h] BYREF

  v7 = 0;
  v14 = 0LL;
  v1 = *a1;
  (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a1 + 16LL))(*a1, &v14);
  *(_QWORD *)&v6 = 0LL;
  v7 = 1;
  Concurrency::details::_ContextCallback::_Capture((__int64)&v6);
  v2 = (_QWORD)v6 == *(_QWORD *)(v1 + 16);
  Concurrency::details::_ContextCallback::_Reset((__int64)&v6);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(
      (Concurrency::details::_Task_impl_base *)v14,
      (__int64 (__fastcall ***)(_QWORD, __int64))v1,
      -1);
  }
  else
  {
    v8 = v1;
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v9, &v14);
    try
    {
      v10[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
      v10[1] = v8;
      v11 = v9;
      v9 = 0LL;
      v12 = v10;
      *(_QWORD *)&v6 = v10;
      v3 = std::function<bool (void)>::function<bool (void)>((__int64)v13, (__int64)v10);
      Concurrency::details::_ContextCallback::_CallInContext(v1 + 16, v3, 0LL);
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        (__int64)v10,
        v4);
    }
    catch ( ... )
    {
      v5 = (Concurrency::details::_Task_impl_base *)v14;
      v6 = 0LL;
      __ExceptionPtrCreate(&v6);
      __ExceptionPtrCurrentException((__int64)&v6);
      Concurrency::details::_Task_impl_base::_CancelWithException(v5, (const struct std::exception_ptr *)&v6);
      __ExceptionPtrDestroy((__int64)&v6);
    }
  }
  if ( *((_QWORD *)&v14 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v14 + 1));
  }
}
