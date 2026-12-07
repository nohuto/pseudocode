/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  int v9; // esi
  int v10; // ebx
  int v11; // esi
  __int64 v12; // rdx
  _QWORD v14[8]; // [rsp+20h] [rbp-48h] BYREF
  struct _Mtx_internal_imp_t *v15; // [rsp+70h] [rbp+8h]

  v15 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v8 = *(_DWORD *)(a1 + 8);
  if ( !a3 )
  {
    if ( v8 != 3 && *(_DWORD *)(a1 + 8) != 4 && (*(_DWORD *)(a1 + 8) != 2 || a2) )
    {
      goto LABEL_8;
    }
LABEL_21:
    _Mtx_unlock(v15);
    return 0;
  }
  if ( v8 == 4 )
  {
    goto LABEL_21;
  }
  std::shared_ptr<FlyoutView>::operator=((_QWORD *)(a1 + 16), a5);
LABEL_8:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v9 = 1;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask(a1 + 256);
    v9 = 2;
    if ( v10 != 1 )
    {
      v9 = 0;
    }
  }
  _Mtx_unlock(v15);
  v11 = v9 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      if ( *(_QWORD *)(a1 + 336) )
      {
        std::_Func_class<void,>::operator()(a1 + 280);
      }
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 160));
    if ( *(int *)(a1 + 216) < 2 )
    {
      *(_DWORD *)(a1 + 216) = 2;
    }
    _Cnd_broadcast((_Cnd_t)(a1 + 88));
    _Mtx_unlock((_Mtx_t)(a1 + 160));
    if ( *(_QWORD *)(a1 + 64) )
    {
      v14[0] = &std::_Func_impl_no_alloc<_lambda_763529b0c7473cbc215a52d189ac9b18_,void,>::`vftable';
      v14[1] = a1;
      v14[7] = v14;
      Concurrency::details::_ScheduleFuncWithAutoInline((__int64)v14, 16);
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        (__int64)v14,
        v12);
    }
  }
  return 1;
}
