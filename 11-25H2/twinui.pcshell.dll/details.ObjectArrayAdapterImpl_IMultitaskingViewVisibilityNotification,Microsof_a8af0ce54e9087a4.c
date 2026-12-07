/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIMultitaskingViewVisibilityNotification@@V?$ComPtr@UIMultitaskingViewVisibilityNotification@@@WRL@Microsoft@@@details@@AEAAXXZ
 * Callers:
 *     _lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<IMultitaskingViewVisibilityNotification,Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityNotification>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  unsigned int *v4; // rcx
  __int64 result; // rax
  CGITCallbackArray *v6; // rsi
  __int64 (__fastcall *v7)(CGITCookieObject *, const struct _GUID *, void **); // rbp
  const struct _GUID *v8; // rdx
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
      v7 = *(__int64 (__fastcall **)(CGITCookieObject *, const struct _GUID *, void **))(**(_QWORD **)v4 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      v8 = (const struct _GUID *)*a1;
      if ( (char *)v7 == (char *)CGITCallbackArray::GetAt )
      {
        result = CGITCallbackArray::GetAt(v6, (unsigned int)v8, &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95, (void **)v2);
      }
      else if ( v7 == CGITCookieObject::GetInterface )
      {
        result = CGITCookieObject::GetInterface(v6, v8, (void **)&GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95);
      }
      else
      {
        result = ((__int64 (__fastcall *)(CGITCallbackArray *, const struct _GUID *, GUID *, __int64 *))v7)(
                   v6,
                   v8,
                   &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95,
                   v2);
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
