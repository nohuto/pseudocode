/*
 * XREFs of ?ClearBorder@CLegacyNonClientBackground@@QEAAXXZ
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CLegacyNonClientBackground::ClearBorder(CLegacyNonClientBackground *this)
{
  CBaseObject **v2; // rcx

  v2 = (CBaseObject **)((char *)this + 272);
  if ( *v2 )
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v2);
    CLegacyNonClientBackground::DirtyForRebuild(this);
  }
}
