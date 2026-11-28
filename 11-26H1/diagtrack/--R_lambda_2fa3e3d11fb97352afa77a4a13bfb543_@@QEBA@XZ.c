/*
 * XREFs of ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ @ 0x180314214
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ @ 0x180314D50 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18004EF2C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x180315160 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // rbx
  const struct std::exception_ptr *v7; // rax
  __int64 v8; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-B0h] BYREF
  Concurrency::details::_Task_impl_base *v10; // [rsp+38h] [rbp-A0h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-98h]
  _QWORD v12[2]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v13; // [rsp+58h] [rbp-80h]
  _QWORD *v14; // [rsp+80h] [rbp-58h]
  _BYTE v15[80]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v16; // [rsp+E8h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v10);
  v16 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v16);
  v2 = v16 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v16);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v10, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1;
    v8 = *a1;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v9,
      &v10);
    try
    {
      v12[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
      v12[1] = v8;
      v13 = v9;
      v9 = 0LL;
      v14 = v12;
      v4 = std::function<void (void)>::function<void (void)>((__int64)v15, (__int64)v12);
      Concurrency::details::_ContextCallback::_CallInContext(v3 + 16, v4, 0LL);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v12, v5);
    }
    catch ( ... )
    {
      v6 = v10;
      v7 = (const struct std::exception_ptr *)std::current_exception(&v8);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, v7);
      __ExceptionPtrDestroy(&v8);
    }
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
}
