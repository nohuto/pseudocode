/*
 * XREFs of ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 * Callees:
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall _reset___shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__QEAAXPEAX_Z(
        _QWORD *a1,
        const struct std::nothrow_t *a2)
{
  wil::details *v2; // rbx
  _DWORD *v4; // rax
  _DWORD *v5; // rdx
  void *v6; // rdx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v4 = operator new[](0x18uLL, a2);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = ___7___Ref_count_obj2_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__6B_;
      *((_QWORD *)v4 + 2) = v2;
      v2 = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    v7[1] = (std::_Ref_count_base *)v5;
    v7[0] = (std::_Ref_count_base *)(v5 + 4);
    std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=(a1, (__int64 *)v7);
    if ( v7[1] )
    {
      std::_Ref_count_base::_Decref(v7[1]);
    }
    if ( v2 )
    {
      wil::details::CloseHandle(v2, v6);
    }
  }
  else
  {
    *(_OWORD *)v7 = 0LL;
    std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=(a1, (__int64 *)v7);
    if ( v7[1] )
    {
      std::_Ref_count_base::_Decref(v7[1]);
    }
  }
}
