/*
 * XREFs of ?TryGetWorldTransformForInteraction@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@@Z
 * Callers:
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 * Callees:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCachedWorldTransform@CTreeData@@IEBAXPEAVCMILMatrix@@PEA_N0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::TryGetWorldTransformForInteraction(
        CVisual *this,
        const struct CVisualTree *a2,
        struct CMILMatrix *a3)
{
  unsigned int v4; // edi
  __int64 **TreeData; // rax
  RTL_SRWLOCK *v8; // rsi
  char v9; // al
  bool v11; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  TreeData = CVisual::FindTreeData(this, a2);
  v8 = (RTL_SRWLOCK *)TreeData;
  if ( TreeData )
  {
    if ( TreeData[28] && CVisualTree::_IsInTree((__int64)a2, (__int64)this, 1) )
    {
      v11 = 0;
      CVisual::CalcWorldTransformFromResolvedParent(this, a2, v8);
      CTreeData::GetCachedWorldTransform((CTreeData *)v8, a3, &v11, 0LL);
    }
    else
    {
      *(_QWORD *)a3 = 1065353216LL;
      *((_QWORD *)a3 + 1) = 0LL;
      *((_DWORD *)a3 + 4) = 0;
      *(_QWORD *)((char *)a3 + 20) = 1065353216LL;
      *(_QWORD *)((char *)a3 + 28) = 0LL;
      *((_DWORD *)a3 + 9) = 0;
      *((_QWORD *)a3 + 5) = 1065353216LL;
      *((_QWORD *)a3 + 6) = 0LL;
      *((_DWORD *)a3 + 14) = 0;
      *((_DWORD *)a3 + 15) = 1065353216;
      v9 = *((_BYTE *)a3 + 65) & 0xE9;
      *((_BYTE *)a3 + 64) = -86;
      *((_BYTE *)a3 + 65) = v9 | 0x29;
    }
  }
  else
  {
    v4 = -2003292412;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x6E7u, 0LL);
  }
  return v4;
}
