/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AEAAXXZ
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  unsigned int *v4; // rcx
  __int64 result; // rax
  CGITCallbackArray *v6; // rsi
  __int64 (__fastcall *v7)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rbp
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)(a1 + 2);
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
      v6 = *(CGITCallbackArray **)v4;
      v7 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(**(_QWORD **)v4 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      v8 = *a1;
      if ( v7 == CGITCallbackArray::GetAt )
      {
        result = CGITCallbackArray::GetAt(v6, v8, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f, (void **)v2);
      }
      else
      {
        result = v7(v6, v8, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f, (void **)v2);
      }
      if ( (int)result >= 0 )
      {
        break;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      result = ++*a1;
      v4 = (unsigned int *)*((_QWORD *)a1 + 2);
    }
    while ( (unsigned int)result < v4[2] );
  }
  return result;
}
