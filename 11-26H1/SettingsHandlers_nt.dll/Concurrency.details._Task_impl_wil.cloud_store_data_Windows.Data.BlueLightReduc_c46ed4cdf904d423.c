/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     __security_check_cookie
 */

char __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  int v9; // eax
  int v10; // ebp
  int v11; // edi
  int v12; // ebp
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v17[7]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD *v18; // [rsp+68h] [rbp-30h]

  v8 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  v16 = a1 + 32;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v9 = *(_DWORD *)(a1 + 8);
  if ( !a3 )
  {
    if ( v9 != 3 && *(_DWORD *)(a1 + 8) != 4 && (*(_DWORD *)(a1 + 8) != 2 || a2) )
    {
      goto LABEL_8;
    }
LABEL_21:
    _Mtx_unlock(v8);
    return 0;
  }
  if ( v9 == 4 )
  {
    goto LABEL_21;
  }
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=((__int64 *)(a1 + 16), a5);
LABEL_8:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v10 = 1;
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask(a1 + 352);
    v10 = 0;
    if ( v11 == 1 )
    {
      v10 = 2;
    }
  }
  _Mtx_unlock(v8);
  v12 = v10 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      if ( *(_QWORD *)(a1 + 480) )
      {
        std::_Func_class<void,>::operator()(a1 + 424);
      }
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    if ( *(int *)(a1 + 312) < 2 )
    {
      *(_DWORD *)(a1 + 312) = 2;
    }
    _Cnd_broadcast((_Cnd_t)(a1 + 136));
    _Mtx_unlock((_Mtx_t)(a1 + 208));
    if ( *(_QWORD *)(a1 + 112) )
    {
      v13 = _lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(&v16, a1);
      v18 = 0LL;
      v17[0] = &std::_Func_impl_no_alloc<_lambda_720409db1bd15d8afa62ef77b02aba48_,void,>::`vftable';
      v17[1] = *v13;
      v18 = v17;
      Concurrency::details::_ScheduleFuncWithAutoInline((__int64)v17, 16);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        (__int64)v17,
        v14);
    }
  }
  return 1;
}
