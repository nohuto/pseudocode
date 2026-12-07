/*
 * XREFs of ??4?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCBackdropVisualImage@@@Z
 * Callers:
 *     ?SetBackdropVisualImage@CTreeData@@IEAAXAEBVCVisualTreePath@@PEAVCBackdropVisualImage@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

CResource **__fastcall wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>::operator=(
        CResource **a1,
        __int64 a2)
{
  CResource *v2; // rdi

  v2 = *a1;
  *a1 = (CResource *)a2;
  if ( a2 )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a2 + 8));
  }
  if ( v2 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v2);
  }
  return a1;
}
