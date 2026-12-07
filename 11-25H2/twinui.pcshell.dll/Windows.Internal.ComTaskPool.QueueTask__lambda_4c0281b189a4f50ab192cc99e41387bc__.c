/*
 * XREFs of ??$QueueTask@V_lambda_4c0281b189a4f50ab192cc99e41387bc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_4c0281b189a4f50ab192cc99e41387bc_@@@Z
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ
 * Callees:
 *     ??$?0V_lambda_4c0281b189a4f50ab192cc99e41387bc_@@@?$CTaskWrapper@V_lambda_4c0281b189a4f50ab192cc99e41387bc_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_4c0281b189a4f50ab192cc99e41387bc_@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_4c0281b189a4f50ab192cc99e41387bc_>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4c0281b189a4f50ab192cc99e41387bc_>::CTaskWrapper<_lambda_4c0281b189a4f50ab192cc99e41387bc_>(
           v3,
           a2);
  }
  else
  {
    v4 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, 0LL, (__int64)v4, 0LL);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  }
  return v6;
}
