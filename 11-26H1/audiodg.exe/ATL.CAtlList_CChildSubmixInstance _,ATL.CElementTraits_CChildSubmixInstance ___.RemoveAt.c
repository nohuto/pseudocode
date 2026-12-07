/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ?OnLeftSubmixDisconnected@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::RemoveAt(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r8

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v2 = *a2;
  if ( a2 == (_QWORD *)*a1 )
  {
    *a1 = v2;
  }
  else
  {
    *(_QWORD *)a2[1] = v2;
  }
  v3 = a2[1];
  if ( a2 == (_QWORD *)a1[1] )
  {
    a1[1] = v3;
  }
  else
  {
    *(_QWORD *)(*a2 + 8LL) = v3;
  }
  ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::FreeNode((__int64)a1, a2);
}
