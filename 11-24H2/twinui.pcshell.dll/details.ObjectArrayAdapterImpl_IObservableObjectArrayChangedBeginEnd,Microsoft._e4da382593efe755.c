/*
 * XREFs of ??0?$ObjectArrayAdapterImpl@UIObservableObjectArrayChangedBeginEnd@@V?$ComPtr@UIObservableObjectArrayChangedBeginEnd@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 * Callers:
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall details::ObjectArrayAdapterImpl<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::ComPtr<IObservableObjectArrayChangedBeginEnd>>::ObjectArrayAdapterImpl<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::ComPtr<IObservableObjectArrayChangedBeginEnd>>(
        __int64 a1,
        AgileRegistrationList::AgileCallbackArray *a2)
{
  __int64 (__fastcall *v4)(AgileRegistrationList::AgileCallbackArray *, unsigned int *); // rax
  int Count; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(AgileRegistrationList::AgileCallbackArray *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *(_DWORD *)(a1 + 8) = 0;
  v4 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int *))(*(_QWORD *)a2 + 24LL);
  if ( v4 == AgileRegistrationList::AgileCallbackArray::GetCount )
  {
    Count = AgileRegistrationList::AgileCallbackArray::GetCount(a2, (unsigned int *)(a1 + 8));
  }
  else
  {
    Count = ((__int64 (__fastcall *)(AgileRegistrationList::AgileCallbackArray *))v4)(a2);
  }
  if ( Count < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      16LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)Count);
  }
  return a1;
}
