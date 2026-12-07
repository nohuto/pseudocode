/*
 * XREFs of ?Reset@CRectanglesShape@@AEAAXXZ
 * Callers:
 *     ??0CRectanglesShape@@QEAA@AEBUtagRECT@@@Z
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRectanglesShape::Reset(CRectanglesShape *this)
{
  __int64 v1; // rdx
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 2);
  v3 = (*((_QWORD *)this + 3) - v1) >> 4;
  if ( v3 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v6, v1, v3);
    *((_QWORD *)this + 3) += -16 * v4;
  }
  v5 = *((_QWORD *)this + 7);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
}
