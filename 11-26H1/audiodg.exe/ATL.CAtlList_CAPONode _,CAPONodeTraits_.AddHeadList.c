/*
 * XREFs of ?AddHeadList@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEBV12@@Z
 * Callers:
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

_QWORD *__fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHeadList(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  _QWORD *result; // rax

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v3 = *(_QWORD *)(a2 + 8);
  while ( v3 )
  {
    v4 = v3;
    v3 = *(_QWORD *)(v3 + 8);
    result = ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(a1, (_QWORD *)(v4 + 16));
  }
  return result;
}
