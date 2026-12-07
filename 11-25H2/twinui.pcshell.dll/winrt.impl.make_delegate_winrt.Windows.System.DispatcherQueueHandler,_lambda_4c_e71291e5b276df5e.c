/*
 * XREFs of ??$make_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@impl@winrt@@YA?AUDispatcherQueueHandler@System@Windows@1@$$QEAV_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@Z
 * Callers:
 *     ??$?0V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::impl::make_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>(
        _QWORD *a1,
        __int64 a2)
{
  char *v5; // [rsp+40h] [rbp+8h]

  v5 = (char *)operator new(56LL);
  *((_DWORD *)v5 + 2) = 1;
  *((_QWORD *)v5 + 2) = *(_QWORD *)a2;
  *(_OWORD *)(v5 + 24) = 0LL;
  *((_QWORD *)v5 + 5) = 0LL;
  *((_QWORD *)v5 + 6) = 0LL;
  *(_OWORD *)(v5 + 24) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(v5 + 40) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = &winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>::`vftable';
  *a1 = v5;
  return a1;
}
