/*
 * XREFs of ?IsAxisAlignedRectangle@CCpuClip@@QEBA_NXZ
 * Callers:
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCpuClip::IsAxisAlignedRectangle(__int64 **this)
{
  __int64 **v2; // rcx
  __int64 *v3; // rcx
  char v4; // bl
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  if ( *v2 )
  {
    return CShapePtr::IsAxisAlignedRectangle(v2);
  }
  v3 = *this;
  v4 = 1;
  if ( *this )
  {
    v5 = *v3;
    v7 = 0;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, int *))(v5 + 64))(v3, &v7) || v7 != 1 )
    {
      return 0;
    }
  }
  if ( !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(this + 4)) )
  {
    return 0;
  }
  return v4;
}
