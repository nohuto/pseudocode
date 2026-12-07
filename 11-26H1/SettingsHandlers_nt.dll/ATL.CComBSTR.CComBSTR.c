/*
 * XREFs of ??0CComBSTR@ATL@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z
 *     ??$construct@U?$pair@HVCComBSTR@ATL@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@1@QEAU?$pair@HVCComBSTR@ATL@@@1@AEAU31@@Z
 *     ??$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA?AU?$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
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
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  return this;
}
