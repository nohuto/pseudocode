/*
 * XREFs of ??$_Destroy_range@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z
 *     ??$_Uninitialized_move@PEAUServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@0PEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??_E?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@UEAAPEAXI@Z
 *     _std::vector_AgileProfferServiceImpl::ServiceItem_std::allocator_AgileProfferServiceImpl::ServiceItem___::_Emplace_reallocate_AgileProfferServiceImpl::ServiceItem__::_1_::catch$1
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<AgileProfferServiceImpl::ServiceItem>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(v3 + 24));
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
