/*
 * XREFs of ??R_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@QEBA@XZ @ 0x1800AE5A4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ @ 0x1800B4730 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_2fa3e3d11fb97352afa77a4a13bfb543_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x180058574 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800588F4 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800ABF40 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z @ 0x1800B54C0 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall _lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()(_QWORD *a1)
{
  bool v2; // bl
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // rbx
  _BYTE v7[24]; // [rsp+20h] [rbp-B8h] BYREF
  Concurrency::details::_Task_impl_base *v8; // [rsp+38h] [rbp-A0h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-98h]
  _QWORD v10[2]; // [rsp+48h] [rbp-90h] BYREF
  __int128 v11; // [rsp+58h] [rbp-80h]
  _QWORD *v12; // [rsp+80h] [rbp-58h]
  _BYTE v13[80]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v14; // [rsp+E8h] [rbp+10h] BYREF

  (*(void (__fastcall **)(_QWORD, Concurrency::details::_Task_impl_base **))(*(_QWORD *)*a1 + 16LL))(*a1, &v8);
  v14 = 0LL;
  Concurrency::details::_ContextCallback::_Capture((Concurrency::details::_ContextCallback *)&v14);
  v2 = v14 == *(_QWORD *)(*a1 + 16LL);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)&v14);
  if ( v2 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(v8, *a1, 0xFFFFFFFFLL);
  }
  else
  {
    v3 = *a1 + 16LL;
    *(_QWORD *)v7 = *a1;
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
      &v7[8],
      &v8);
    try
    {
      v10[0] = &std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::`vftable';
      v10[1] = *(_QWORD *)v7;
      v11 = *(_OWORD *)&v7[8];
      *(_OWORD *)&v7[8] = 0LL;
      v12 = v10;
      v4 = std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
             (__int64)v13,
             (__int64)v10);
      Concurrency::details::_ContextCallback::_CallInContext(v3, v4, 0LL);
      std::_Func_class<void,>::~_Func_class<void,>((__int64)v10, v5);
    }
    catch ( ... )
    {
      v6 = v8;
      *(_OWORD *)v7 = 0LL;
      __ExceptionPtrCreate(v7);
      __ExceptionPtrCurrentException(v7);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, (const struct std::exception_ptr *)v7);
      __ExceptionPtrDestroy(v7);
    }
  }
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
}
