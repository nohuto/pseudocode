/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_508ef90450617154956e0b927fb269e2___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??R?$_Func_class@X_N@std@@QEBAX_N@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_508ef90450617154956e0b927fb269e2___::Invoke(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  signed int v3; // eax
  __int64 result; // rax
  signed int v5; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6; // [rsp+38h] [rbp-50h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-48h]
  unsigned int v8; // [rsp+48h] [rbp-40h] BYREF
  __int128 v9; // [rsp+50h] [rbp-38h]
  _QWORD v10[5]; // [rsp+60h] [rbp-28h] BYREF
  float v11; // [rsp+90h] [rbp+8h] BYREF
  int v12; // [rsp+A8h] [rbp+20h] BYREF

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(a1 + 16, &v6);
  try
  {
    v1 = v6;
    if ( v6 )
    {
      v11 = 0.0;
      winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"flickProgress");
      v12 = 0;
      v2 = *(_QWORD *)(v1 + 400);
      v8 = 0;
      v9 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, float *, int *))(*(_QWORD *)v2 + 144LL))(v2, v10[0], &v11, &v12);
      winrt::check_hresult(&v5, v3, &v8);
      std::_Func_class<void,bool>::operator()(v1 + 192, v11 == 1.0);
    }
    if ( v7 )
    {
      std::_Ref_count_base::_Decref(v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v11 = *(float *)winrt::to_hresult(&v11);
    return LODWORD(v11);
  }
  return result;
}
