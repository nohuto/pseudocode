/*
 * XREFs of ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800CE8F4
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800CDA6C (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 *     ??$_Uninitialized_move@PEAU?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@YAPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x1800CE358 (--$_Uninitialized_move@PEAU-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@st.c)
 *     ??$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA?AU?$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z @ 0x1800CE6B8 (--$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA-AU-$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x1800DE104 (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180063E60 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

ATL::CComBSTR *__fastcall ATL::CComBSTR::CComBSTR(ATL::CComBSTR *this, BSTR *a2)
{
  BSTR v4; // rax
  UINT v5; // eax

  if ( *a2 )
  {
    v5 = SysStringByteLen(*a2);
    v4 = SysAllocStringByteLen((LPCSTR)*a2, v5);
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)this = v4;
  if ( *a2 && !v4 )
    ATL::AtlThrowImpl(-2147024882);
  return this;
}
