/*
 * XREFs of ??$_Visit@U?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@Uhresult_error@winrt@@Vexception_ptr@std@@@1@AEBV?$_Variant_storage_@$0A@Uhresult_error@winrt@@Vexception_ptr@std@@@1@@Z
 * Callers:
 *     ??4?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@AEBU01@@Z
 *     ?_Destroy@?$_Variant_base@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<winrt::hresult_error,std::exception_ptr>,std::_Variant_storage_<0,winrt::hresult_error,std::exception_ptr> const &>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  _EVENT_DATA_DESCRIPTOR *v8; // rbx
  ULONGLONG v9; // rdi
  __int64 v10; // rbx

  if ( a1 )
  {
    v5 = *a2;
    if ( a1 == 1 )
    {
      if ( *(_BYTE *)(v5 + 24) )
      {
        std::_Variant_base<winrt::hresult_error,std::exception_ptr>::_Destroy(*a2);
        *(_BYTE *)(v5 + 24) = -1;
        winrt::hresult_error::hresult_error((winrt::hresult_error *)*a2, (const struct winrt::hresult_error *)a3);
        *(_BYTE *)(*a2 + 24) = 0;
      }
      else
      {
        v8 = (_EVENT_DATA_DESCRIPTOR *)(v5 + 16);
        *(_DWORD *)(v5 + 12) = *(_DWORD *)(a3 + 12);
        v9 = *(_QWORD *)(a3 + 16);
        if ( v8->Ptr != v9 )
        {
          if ( v8->Ptr )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v8);
          }
          v8->Ptr = v9;
          Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v8);
        }
      }
    }
    else
    {
      v6 = *a2;
      if ( *(_BYTE *)(v5 + 24) == 1 )
      {
        __ExceptionPtrAssign(v6, a3);
      }
      else
      {
        std::_Variant_base<winrt::hresult_error,std::exception_ptr>::_Destroy(v6);
        *(_BYTE *)(v5 + 24) = -1;
        v7 = (_QWORD *)*a2;
        *v7 = 0LL;
        v7[1] = 0LL;
        __ExceptionPtrCopy((__int64)v7, a3);
        *(_BYTE *)(*a2 + 24) = 1;
      }
    }
  }
  else
  {
    v10 = *a2;
    std::_Variant_base<winrt::hresult_error,std::exception_ptr>::_Destroy(*a2);
    *(_BYTE *)(v10 + 24) = -1;
  }
}
