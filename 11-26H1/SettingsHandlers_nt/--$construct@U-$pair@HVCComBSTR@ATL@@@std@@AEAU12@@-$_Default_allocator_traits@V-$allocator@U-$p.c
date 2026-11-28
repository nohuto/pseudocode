/*
 * XREFs of ??$construct@U?$pair@HVCComBSTR@ATL@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@1@QEAU?$pair@HVCComBSTR@ATL@@@1@AEAU31@@Z @ 0x180078034
 * Callers:
 *     ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x180077EA0 (--$_Uninitialized_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x180080B4C (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<int,ATL::CComBSTR>>>::construct<std::pair<int,ATL::CComBSTR>,std::pair<int,ATL::CComBSTR> &>(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3)
{
  *a2 = *a3;
  return ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)(a2 + 2), (const struct ATL::CComBSTR *)(a3 + 2));
}
