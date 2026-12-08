/*
 * XREFs of ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 * Callers:
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 */

__int64 __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead(__int64 **a1)
{
  __int64 *v1; // rdx
  __int64 *v3; // rcx
  __int64 v4; // rbx
  bool v5; // zf

  v1 = *a1;
  if ( !*a1 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v3 = (__int64 *)*v1;
  v4 = v1[2];
  *a1 = (__int64 *)*v1;
  if ( v3 )
  {
    v3[1] = 0LL;
  }
  else
  {
    a1[1] = 0LL;
  }
  *v1 = (__int64)a1[4];
  v5 = a1[2] == (__int64 *)1;
  a1[2] = (__int64 *)((char *)a1[2] - 1);
  a1[4] = v1;
  if ( v5 )
  {
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)a1);
  }
  return v4;
}
