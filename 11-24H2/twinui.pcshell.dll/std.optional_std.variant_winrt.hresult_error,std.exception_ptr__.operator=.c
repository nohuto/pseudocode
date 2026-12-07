/*
 * XREFs of ??4?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::InitializeAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Visit@U?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@1@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@1@@Z
 *     ??0hresult_error@winrt@@QEAA@AEBU01@@Z
 *     ?reset@?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAAXXZ
 */

__int64 __fastcall std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::operator=(
        __int64 a1,
        char *a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2[32] )
  {
    if ( *(_BYTE *)(a1 + 32) )
    {
      v4 = a1;
      std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<winrt::hresult_error,std::exception_ptr>,std::_Variant_storage_<0,winrt::hresult_error,std::exception_ptr> const &>(
        a2[24] + 1LL,
        &v4,
        (__int64)a2);
    }
    else
    {
      *(_BYTE *)(a1 + 24) = -1;
      if ( a2[24] != -1LL )
      {
        if ( a2[24] )
        {
          *(_QWORD *)a1 = 0LL;
          *(_QWORD *)(a1 + 8) = 0LL;
          __ExceptionPtrCopy(a1, (__int64)a2);
          *(_BYTE *)(a1 + 24) = 1;
        }
        else
        {
          winrt::hresult_error::hresult_error((winrt::hresult_error *)a1, (const struct winrt::hresult_error *)a2);
          *(_BYTE *)(a1 + 24) = 0;
        }
      }
      *(_BYTE *)(a1 + 32) = 1;
    }
  }
  else
  {
    std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::reset(a1);
  }
  return a1;
}
