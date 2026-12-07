/*
 * XREFs of ?_Destroy@?$_Variant_base@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@QEAAXXZ
 * Callers:
 *     ??$_Visit@U?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@1@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@1@@Z
 *     ??1?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAA@XZ
 *     ?reset@?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAAXXZ
 * Callees:
 *     ??1hresult_error@winrt@@QEAA@XZ
 */

void __fastcall std::_Variant_base<winrt::hresult_error,std::exception_ptr>::_Destroy(__int64 a1)
{
  if ( *(char *)(a1 + 24) != -1LL )
  {
    if ( *(_BYTE *)(a1 + 24) )
    {
      __ExceptionPtrDestroy(a1);
    }
    else
    {
      winrt::hresult_error::~hresult_error((OLECHAR **)a1);
    }
  }
}
