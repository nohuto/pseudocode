/*
 * XREFs of ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXK@Z
 * Callers:
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnSourceConstantAlphaUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnSWRInvalidated@CSecondaryWindowRepresentation@@UEAAXPEBV1@@Z
 *     ?OnWindowOffsetUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callees:
 *     ?OnSWRInvalidated@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnSWRInvalidated@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSecondaryWindowRepresentation::SetDirtyFlags(CSecondaryWindowRepresentation *this, int a2)
{
  void (__fastcall *v2)(CVisual *); // rax
  CVisual *v4; // rcx

  if ( (a2 & *((_DWORD *)this + 6)) != a2 )
  {
    *((_DWORD *)this + 6) |= a2;
    v2 = (void (__fastcall *)(CVisual *))***((_QWORD ***)this + 21);
    if ( (char *)v2 == (char *)CThumbnailVisual::OnSWRInvalidated )
    {
      CThumbnailVisual::OnSWRInvalidated(*((CThumbnailVisual **)this + 21), this);
    }
    else if ( (char *)v2 == (char *)CTopLevelWindow3D::OnSWRInvalidated )
    {
      CTopLevelWindow3D::OnSWRInvalidated(*((CTopLevelWindow3D **)this + 21), this);
    }
    else
    {
      v4 = (CVisual *)*((_QWORD *)this + 21);
      if ( v2 == CVisual::PropagateDirtyChildren )
      {
        CVisual::PropagateDirtyChildren(v4);
      }
      else
      {
        ((void (__fastcall *)(CVisual *, CSecondaryWindowRepresentation *))v2)(v4, this);
      }
    }
  }
}
