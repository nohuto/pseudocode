/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ??1CSubmixImpl@@QEAA@XZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

void __fastcall ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAt(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  if ( a2 == (_QWORD *)SubmixList )
  {
    SubmixList = *a2;
  }
  else
  {
    *(_QWORD *)a2[1] = *a2;
  }
  if ( a2 == (_QWORD *)qword_1400E5C40 )
  {
    qword_1400E5C40 = a2[1];
  }
  else
  {
    *(_QWORD *)(*a2 + 8LL) = a2[1];
  }
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::FreeNode((__int64)&SubmixList, a2);
}
