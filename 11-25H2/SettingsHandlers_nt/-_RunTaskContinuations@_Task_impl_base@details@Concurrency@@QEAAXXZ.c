/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800B515C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_000a8bc96ba055f799892084a5a64564_@@X$$V@std@@EEAAXXZ @ 0x1800B47E0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_000a8bc96ba055f799892084a5a64564_@@X$$V@std@@EEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1800B498C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800B4A40 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLigh.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800B4B10 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x18014A240 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z @ 0x18016D7D4 (-_FinalizeAndRunContinuations@-$_Task_impl@J@details@Concurrency@@QEAAXJ@Z.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x180240220 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Se.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x180240334 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Setting.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18026CEF8 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@D.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18026CFC8 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@In.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800B33D0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1800B39F8 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1800B5354 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  _BYTE *v2; // rbx
  _BYTE *v3; // rsi
  __int64 v4; // r8
  char *v5; // rdx
  Concurrency::details::_Task_impl_base *v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v2 = (_BYTE *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
  {
    do
    {
      v3 = (_BYTE *)*((_QWORD *)v2 + 1);
      (*(void (__fastcall **)(_BYTE *, Concurrency::details::_Task_impl_base **))(*(_QWORD *)v2 + 16LL))(v2, &v6);
      if ( *((_DWORD *)this + 2) != 4 || v2[32] )
      {
        Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(
          v6,
          (struct Concurrency::details::_ContinuationTaskHandleBase *)v2);
      }
      else
      {
        v5 = (char *)this + 16;
        if ( *((_QWORD *)this + 2) )
        {
          Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v6, (__int64)v5, v4);
        }
        else
        {
          LOBYTE(v5) = 1;
          Concurrency::details::_Task_impl_base::_Cancel(v6, (__int64)v5);
        }
        (**(void (__fastcall ***)(_BYTE *, __int64))v2)(v2, 1LL);
      }
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      v2 = v3;
    }
    while ( v3 );
  }
}
