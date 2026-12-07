/*
 * XREFs of ??$try_as@UIRestrictedErrorInfo@impl@winrt@@UIErrorInfo@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@1@PEAUIErrorInfo@01@@Z
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 * Callees:
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::try_as<winrt::impl::IRestrictedErrorInfo,winrt::impl::IErrorInfo,0>(
        _QWORD *a1,
        void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  void (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = *a2;
    v5 = 0LL;
    (*v3)(a2, &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>, &v5);
    winrt::impl::wrap_as_result<IDXGISurface,0>(a1, v5);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
