/*
 * XREFs of ??$make_delegate@U?$AsyncOperationCompletedHandler@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_e0b4c11e34a0f506294f9806534489f0_@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@1@$$QEAV_lambda_e0b4c11e34a0f506294f9806534489f0_@@@Z
 * Callers:
 *     ??$?0V_lambda_e0b4c11e34a0f506294f9806534489f0_@@@?$AsyncOperationCompletedHandler@ULaunchUriResult@System@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_e0b4c11e34a0f506294f9806534489f0_@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::impl::make_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::System::LaunchUriResult>,_lambda_e0b4c11e34a0f506294f9806534489f0_>(
        _QWORD *a1,
        __int64 a2)
{
  char *v4; // r9
  _QWORD *result; // rax

  v4 = (char *)operator new(88LL);
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 4) = *(_DWORD *)a2;
  *(_OWORD *)(v4 + 24) = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  *((_QWORD *)v4 + 6) = 0LL;
  *(_OWORD *)(v4 + 24) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(v4 + 40) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_WORD *)(a2 + 8) = 0;
  *((_DWORD *)v4 + 14) = *(_DWORD *)(a2 + 40);
  *(_OWORD *)(v4 + 60) = *(_OWORD *)(a2 + 44);
  *((_QWORD *)v4 + 10) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0LL;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v4 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::System::LaunchUriResult>,_lambda_e0b4c11e34a0f506294f9806534489f0_>::`vftable';
  result = a1;
  *a1 = v4;
  return result;
}
