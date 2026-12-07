/*
 * XREFs of ?begin@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 * Callers:
 *     _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>::begin(
        _DWORD *a1,
        unsigned int *a2)
{
  void **v3; // rdi
  AgileRegistrationList::AgileCallbackArray *v5; // rsi
  __int64 (__fastcall *v6)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **); // rbp
  void *v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v3 = (void **)(a2 + 2);
  *((_QWORD *)a2 + 1) = 0LL;
  for ( *((_QWORD *)a2 + 2) = a1; *a2 < a1[2]; a1 = (_DWORD *)*((_QWORD *)a2 + 2) )
  {
    v5 = *(AgileRegistrationList::AgileCallbackArray **)a1;
    v6 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **))(**(_QWORD **)a1 + 32LL);
    v7 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = *a2;
    if ( v6 == AgileRegistrationList::AgileCallbackArray::GetAt )
    {
      v9 = AgileRegistrationList::AgileCallbackArray::GetAt(v5, v8, &GUID_727f9e97_76ee_497b_a942_b6371328485c, v3);
    }
    else
    {
      v9 = v6(v5, v8, &GUID_727f9e97_76ee_497b_a942_b6371328485c, v3);
    }
    if ( v9 >= 0 )
    {
      break;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      53LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v9);
    ++*a2;
  }
  return a2;
}
