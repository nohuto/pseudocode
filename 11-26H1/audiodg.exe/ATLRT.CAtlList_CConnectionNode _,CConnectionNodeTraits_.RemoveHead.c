/*
 * XREFs of ?RemoveHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAVCConnectionNode@@XZ
 * Callers:
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXXZ
 */

__int64 __fastcall ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveHead(__int64 *a1)
{
  __int64 *v1; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  bool v5; // zf

  v1 = (__int64 *)*a1;
  if ( !*a1 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v3 = *v1;
  v4 = v1[2];
  *a1 = *v1;
  if ( v3 )
  {
    *(_QWORD *)(v3 + 8) = 0LL;
  }
  else
  {
    a1[1] = 0LL;
  }
  *v1 = a1[4];
  v5 = a1[2]-- == 1;
  a1[4] = (__int64)v1;
  if ( v5 )
  {
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll(a1);
  }
  return v4;
}
