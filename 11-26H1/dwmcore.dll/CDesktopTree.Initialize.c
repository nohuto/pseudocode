/*
 * XREFs of ?Initialize@CDesktopTree@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CVisual@@IEAA@PEAVCComposition@@@Z
 *     ??2KeyframeInterpolation@@SAPEAX_K@Z
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ?Initialize@CVisualTree@@MEAAJXZ
 */

__int64 __fastcall CDesktopTree::Initialize(CDesktopTree *this)
{
  CVisual *v2; // rcx
  CVisual *v3; // rax

  v2 = (CVisual *)KeyframeInterpolation::operator new(0x2A0uLL);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = CVisual::CVisual(v2, *((struct CComposition **)this + 3));
  }
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=((__int64 *)this + 330, (__int64)v3);
  *((_QWORD *)this + 9) = *((_QWORD *)this + 330);
  CVisualTree::Initialize(this);
  return 0LL;
}
