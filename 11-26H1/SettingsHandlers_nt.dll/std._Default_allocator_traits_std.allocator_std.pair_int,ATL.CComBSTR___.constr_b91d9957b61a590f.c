/*
 * XREFs of ??$construct@U?$pair@HVCComBSTR@ATL@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@1@QEAU?$pair@HVCComBSTR@ATL@@@1@AEAU31@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z
 * Callees:
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z
 */

ATL::CComBSTR *__fastcall std::_Default_allocator_traits<std::allocator<std::pair<int,ATL::CComBSTR>>>::construct<std::pair<int,ATL::CComBSTR>,std::pair<int,ATL::CComBSTR> &>(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  *a2 = *(_DWORD *)a3;
  return ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(a2 + 2), (BSTR *)(a3 + 8));
}
