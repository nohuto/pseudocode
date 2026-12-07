/*
 * XREFs of ?RemoveAt@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 * Callers:
 *     ?ReleaseConnection@CDeviceGraphObjectCache@@UEAAJ_K@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r8

  if ( !a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v2 = *a2;
  if ( a2 == (__int64 *)*a1 )
  {
    *a1 = v2;
  }
  else
  {
    *(_QWORD *)a2[1] = v2;
  }
  v3 = (_QWORD *)a2[1];
  if ( a2 == (__int64 *)a1[1] )
  {
    a1[1] = (__int64)v3;
  }
  else
  {
    *(_QWORD *)(*a2 + 8) = v3;
  }
  *a2 = a1[4];
  a1[4] = (__int64)a2;
  if ( a1[2]-- == 1 )
  {
    ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll(a1);
  }
}
