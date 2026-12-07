/*
 * XREFs of ?CancelCrossfade@CButton@@QEAAJXZ
 * Callers:
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 * Callees:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

__int64 __fastcall CButton::CancelCrossfade(CButton *this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  result = 0LL;
  if ( *((_QWORD *)this + 43) )
  {
    *((_BYTE *)this + 240) |= 0x40u;
    CVisual::SetDirtyFlags(this, 0x10000);
    return CContainerVisual::RenderRecursive((CVisualProxy **)this, v3, v4);
  }
  return result;
}
