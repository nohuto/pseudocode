/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1803149B0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18013CED4 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@Z @ 0x18016AFC4 (--0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU-$_Task_impl@V-$shared_ptr@UHttpResponse@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1803150B4 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  struct _Mtx_internal_imp_t *v8; // rbx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  std::_Ref_count_base *v12; // rax
  int v13; // ebp
  int v14; // edi
  int v15; // ebp
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v20[7]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD *v21; // [rsp+68h] [rbp-30h]

  v8 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  v19 = a1 + 32;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v9 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v9 != 4 )
    {
      v10 = a5[1];
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      v11 = a5[1];
      *(_QWORD *)(a1 + 16) = *a5;
      v12 = *(std::_Ref_count_base **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v11;
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      goto LABEL_11;
    }
LABEL_24:
    _Mtx_unlock(v8);
    return 0;
  }
  if ( v9 == 3 || *(_DWORD *)(a1 + 8) == 4 || *(_DWORD *)(a1 + 8) == 2 && !a2 )
    goto LABEL_24;
LABEL_11:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v13 = 1;
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
    v13 = 0;
    if ( v14 == 1 )
      v13 = 2;
  }
  _Mtx_unlock(v8);
  v15 = v13 - 1;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      if ( *(_QWORD *)(a1 + 440) )
        std::_Func_class<void,>::operator()(a1 + 384);
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    if ( *(int *)(a1 + 312) < 2 )
      *(_DWORD *)(a1 + 312) = 2;
    _Cnd_broadcast((_Cnd_t)(a1 + 136));
    _Mtx_unlock((_Mtx_t)(a1 + 208));
    if ( *(_QWORD *)(a1 + 112) )
    {
      v16 = _lambda_937d380654d1efba8ca057f4b37016c7_::_lambda_937d380654d1efba8ca057f4b37016c7_(&v19, a1);
      v21 = 0LL;
      v20[0] = &std::_Func_impl_no_alloc<_lambda_937d380654d1efba8ca057f4b37016c7_,void,>::`vftable';
      v20[1] = *v16;
      v21 = v20;
      Concurrency::details::_ScheduleFuncWithAutoInline(v20, 16LL);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v20, v17);
    }
  }
  return 1;
}
