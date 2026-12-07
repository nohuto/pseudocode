/*
 * XREFs of ?UpdateWorldTransform@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 * Callers:
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 * Callees:
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?HasInteraction@CVisual@@QEBA_NXZ
 *     ?NotifyMidManipulationPropertyChange@CVisual@@AEAAXPEBVCMILMatrix@@@Z
 *     ?WorldTransformChangedInCurrentFrame@CTreeData@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::UpdateWorldTransform(
        CVisual *this,
        CVisual **a2,
        struct CTreeData *a3,
        char a4,
        const struct CTreeData *a5)
{
  __int64 v8; // rax
  const struct CMILMatrix *v9; // rdi
  __int64 v10; // r8
  float v11[20]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v12[64]; // [rsp+80h] [rbp-58h] BYREF
  int v13; // [rsp+C0h] [rbp-18h]
  bool v14; // [rsp+F8h] [rbp+20h] BYREF

  v14 = 0;
  v8 = *((_QWORD *)this + 31);
  v11[16] = 0.0;
  v13 = 0;
  v9 = (const struct CMILMatrix *)(((unsigned __int64)a5 + 280) & -(__int64)(a5 != 0LL));
  CVisual::CalcTransform(
    this,
    a2,
    v9,
    &v14,
    (struct CMILMatrix *)v11,
    (struct CMILMatrix *)((unsigned __int64)v12 & -(__int64)(v8 != 0)));
  LOBYTE(v10) = a4 || !v9 || v14 && CMILMatrix::operator!=((float *)v9, v11);
  (*(void (__fastcall **)(struct CTreeData *, float *, __int64, unsigned __int64))(*(_QWORD *)a3 + 48LL))(
    a3,
    v11,
    v10,
    (unsigned __int64)v12 & -(__int64)(*((_QWORD *)this + 31) != 0LL));
  if ( CVisual::HasInteraction(this) && CTreeData::WorldTransformChangedInCurrentFrame(a3) )
  {
    CVisual::NotifyMidManipulationPropertyChange(this, (const struct CMILMatrix *)v11);
  }
}
