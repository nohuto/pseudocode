/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1802F20E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800EAC7C (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1802F27A4 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  int v12; // esi
  int v13; // ebx
  int v14; // esi
  __int64 v15; // rdx
  struct _Mtx_internal_imp_t *v17; // [rsp+20h] [rbp-78h]
  _QWORD v18[8]; // [rsp+30h] [rbp-68h] BYREF

  v17 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v8 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v8 != 4 )
    {
      v9 = a5[1];
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      v10 = a5[1];
      *(_QWORD *)(a1 + 16) = *a5;
      v11 = *(std::_Ref_count_base **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v10;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      goto LABEL_11;
    }
LABEL_24:
    _Mtx_unlock(v17);
    return 0;
  }
  if ( v8 == 3 || *(_DWORD *)(a1 + 8) == 4 || *(_DWORD *)(a1 + 8) == 2 && !a2 )
    goto LABEL_24;
LABEL_11:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v12 = 1;
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 256));
    v12 = 2;
    if ( v13 != 1 )
      v12 = 0;
  }
  _Mtx_unlock(v17);
  v14 = v12 - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      if ( *(_QWORD *)(a1 + 344) )
        std::_Func_class<void,>::operator()(a1 + 288);
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 160));
    if ( *(int *)(a1 + 216) < 2 )
      *(_DWORD *)(a1 + 216) = 2;
    _Cnd_broadcast((_Cnd_t)(a1 + 88));
    _Mtx_unlock((_Mtx_t)(a1 + 160));
    if ( *(_QWORD *)(a1 + 64) )
    {
      v18[0] = &std::_Func_impl_no_alloc<_lambda_937d380654d1efba8ca057f4b37016c7_,void,>::`vftable';
      v18[1] = a1;
      v18[7] = v18;
      Concurrency::details::_ScheduleFuncWithAutoInline(v18, 16LL);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v18, v15);
    }
  }
  return 1;
}
