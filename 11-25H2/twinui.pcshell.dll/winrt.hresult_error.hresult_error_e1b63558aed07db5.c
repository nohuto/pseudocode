/*
 * XREFs of ??0hresult_error@winrt@@QEAA@AEBU01@@Z
 * Callers:
 *     ??$_Visit@U?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@1@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@1@@Z
 *     ??0hresult_not_implemented@winrt@@QEAA@AEBU01@@Z
 *     ??4?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

winrt::hresult_error *__fastcall winrt::hresult_error::hresult_error(
        winrt::hresult_error *this,
        const struct winrt::hresult_error *a2)
{
  _EVENT_DATA_DESCRIPTOR *v3; // rcx

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = -1430532899;
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  v3 = (_EVENT_DATA_DESCRIPTOR *)((char *)this + 16);
  v3->Ptr = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v3);
  return this;
}
