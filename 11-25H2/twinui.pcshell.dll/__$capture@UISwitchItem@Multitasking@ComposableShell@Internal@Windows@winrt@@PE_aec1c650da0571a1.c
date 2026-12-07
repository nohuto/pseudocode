/*
 * XREFs of ??$capture@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIAppViewDataSourceAdapter@@P87@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@_EAEBQEAU8@@winrt@@YA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@0@$$QEAPEAUIAppViewDataSourceAdapter@@$$QEAP86@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@_EAEBQEAU7@@Z
 * Callers:
 *     ?OnAppSnapped@XamlSnapAssistViewHost@@UEAAJ_KURect@Foundation@Windows@ABI@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall ___capture_UISwitchItem_Multitasking_ComposableShell_Internal_Windows_winrt__PEAUIAppViewDataSourceAdapter__P87_EAAJPEAUHWND____AEBU_GUID__PEAPEAX__EAEBQEAU8__winrt__YA_AUISwitchItem_Multitasking_ComposableShell_Internal_Windows_0___QEAPEAUIAppViewDataSourceAdapter____QEAP86_EAAJPEAUHWND____AEBU_GUID__PEAPEAX__EAEBQEAU7__Z(
        _QWORD *a1,
        __int64 *a2,
        __int64 (__fastcall **a3)(__int64, __int64, void *, __int64 *),
        __int64 *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(__int64, __int64, void *, __int64 *); // rax
  signed int v8; // eax
  __int64 v9; // r8
  unsigned int v11; // [rsp+38h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = 0LL;
  v11 = 0;
  v5 = *a2;
  v6 = *a4;
  v7 = *a3;
  v12 = 0LL;
  v8 = v7(v5, v6, &winrt::impl::guid_v<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>, &v13);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, &v11, v9);
  }
  *a1 = v13;
  return a1;
}
