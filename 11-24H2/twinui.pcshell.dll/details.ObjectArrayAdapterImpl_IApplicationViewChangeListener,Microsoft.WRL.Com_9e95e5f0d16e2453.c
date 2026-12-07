/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ
 * Callers:
 *     _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  void **v2; // rdi
  __int64 v3; // rcx
  unsigned int *v4; // rcx
  __int64 result; // rax
  AgileRegistrationList::AgileCallbackArray *v6; // rsi
  __int64 (__fastcall *v7)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **); // rbp
  void *v8; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (unsigned int *)*((_QWORD *)a1 + 2);
  result = v4[2];
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v6 = *(AgileRegistrationList::AgileCallbackArray **)v4;
      v7 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **))(**(_QWORD **)v4 + 32LL);
      v8 = *v2;
      if ( *v2 )
      {
        *v2 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v9 = *a1;
      if ( v7 == AgileRegistrationList::AgileCallbackArray::GetAt )
      {
        result = AgileRegistrationList::AgileCallbackArray::GetAt(
                   v6,
                   v9,
                   &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                   v2);
      }
      else
      {
        result = v7(v6, v9, &GUID_727f9e97_76ee_497b_a942_b6371328485c, v2);
      }
      if ( (int)result >= 0 )
      {
        break;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      result = ++*a1;
      v4 = (unsigned int *)*((_QWORD *)a1 + 2);
    }
    while ( (unsigned int)result < v4[2] );
  }
  return result;
}
