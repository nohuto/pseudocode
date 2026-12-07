/*
 * XREFs of ?EnsureWorldTransform_Legacy@CVisual@@AEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 * Callers:
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 * Callees:
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCachedWorldTransform@CTreeData@@IEBAXPEAVCMILMatrix@@PEA_N0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::EnsureWorldTransform_Legacy(
        CVisual *this,
        const struct CVisualTree *a2,
        struct CMILMatrix *a3,
        bool *a4,
        struct CMILMatrix *a5)
{
  unsigned int v9; // ebx
  __int64 **TreeData; // rax
  CTreeData *v11; // rsi
  bool v13; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0;
  TreeData = CVisual::FindTreeData(this, a2);
  v11 = (CTreeData *)TreeData;
  if ( TreeData )
  {
    v13 = 0;
    CVisual::CalcWorldTransformFromResolvedParent(this, a2, (RTL_SRWLOCK *)TreeData);
    CTreeData::GetCachedWorldTransform(v11, a3, &v13, a5);
    if ( a4 )
    {
      *a4 = v13;
    }
  }
  else
  {
    v9 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x6C1u, 0LL);
  }
  return v9;
}
