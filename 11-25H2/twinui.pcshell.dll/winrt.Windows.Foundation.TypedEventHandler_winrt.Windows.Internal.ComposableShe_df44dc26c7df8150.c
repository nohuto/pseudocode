/*
 * XREFs of winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac___
 * Callers:
 *     ?CreateFilteredItemCollection@TaskViewFrame@@AEAAXAEBUSwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac_::__lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac_
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  _DWORD *v9; // [rsp+30h] [rbp+8h]

  v9 = operator new(48LL);
  v9[2] = 1;
  v4 = *a2;
  *a2 = 0LL;
  *((_QWORD *)v9 + 2) = v4;
  v5 = a2[1];
  a2[1] = 0LL;
  *((_QWORD *)v9 + 3) = v5;
  v6 = a2[2];
  a2[2] = 0LL;
  *((_QWORD *)v9 + 4) = v6;
  v7 = a2[3];
  a2[3] = 0LL;
  *((_QWORD *)v9 + 5) = v7;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v9 = off_180954CC0;
  *a1 = v9;
  lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac_::__lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac_(a2);
  return a1;
}
