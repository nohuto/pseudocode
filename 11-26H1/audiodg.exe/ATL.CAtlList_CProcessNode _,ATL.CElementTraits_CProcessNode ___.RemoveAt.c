/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ?RemoveDummyProcessNodes@CPipeInstance@@AEAAXXZ
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt(__int64 **a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // r8
  bool v4; // zf

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v2 = (__int64 *)*a2;
  if ( a2 == *a1 )
  {
    *a1 = v2;
  }
  else
  {
    *(_QWORD *)a2[1] = v2;
  }
  v3 = (__int64 *)a2[1];
  if ( a2 == a1[1] )
  {
    a1[1] = v3;
  }
  else
  {
    *(_QWORD *)(*a2 + 8) = v3;
  }
  *a2 = (__int64)a1[4];
  a1[4] = a2;
  v4 = a1[2] == (__int64 *)1;
  a1[2] = (__int64 *)((char *)a1[2] - 1);
  if ( v4 )
  {
    ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)a1);
  }
}
