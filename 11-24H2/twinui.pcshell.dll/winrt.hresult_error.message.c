/*
 * XREFs of ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 * Callers:
 *     ??$StoreInitException@AEBUhresult_error@winrt@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXAEBUhresult_error@winrt@@@Z
 *     ??$visit@V_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@X@std@@YAX$$QEAV_lambda_74e5b6e5306a7adfbd345ed3365fa5d7_@@AEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@0@@Z
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SysStringLen_0
 *     WINRT_IMPL_SysFreeString
 */

winrt::hstring *__fastcall winrt::hresult_error::message(__int64 a1, winrt::hstring *a2)
{
  __int64 v4; // rcx
  UINT v5; // eax
  const unsigned __int16 *v6; // rdx
  BSTR bstrString[2]; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+60h] [rbp+20h] BYREF
  BSTR pbstr; // [rsp+70h] [rbp+30h] BYREF
  BSTR v11; // [rsp+78h] [rbp+38h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
  {
LABEL_14:
    winrt::impl::message_from_hresult(a2, *(_DWORD *)(a1 + 12));
    return a2;
  }
  v9 = 0;
  v11 = 0LL;
  pbstr = 0LL;
  bstrString[0] = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, BSTR *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &v11,
         &v9,
         &pbstr,
         bstrString)
    || v9 != *(_DWORD *)(a1 + 12) )
  {
    if ( bstrString[0] )
    {
      WINRT_IMPL_SysFreeString(bstrString[0]);
      bstrString[0] = 0LL;
    }
    if ( pbstr )
    {
      WINRT_IMPL_SysFreeString(pbstr);
      pbstr = 0LL;
    }
    if ( v11 )
    {
      WINRT_IMPL_SysFreeString(v11);
    }
    goto LABEL_14;
  }
  if ( pbstr )
  {
    v5 = SysStringLen_0(pbstr);
    v6 = pbstr;
  }
  else
  {
    v5 = SysStringLen_0(v11);
    v6 = v11;
  }
  winrt::impl::trim_hresult_message(a2, v6, v5);
  winrt::handle_type<winrt::impl::bstr_traits>::close(bstrString);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v11);
  return a2;
}
