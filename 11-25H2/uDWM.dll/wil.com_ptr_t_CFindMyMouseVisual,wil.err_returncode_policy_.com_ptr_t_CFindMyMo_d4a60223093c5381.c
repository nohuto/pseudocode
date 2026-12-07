/*
 * XREFs of ??0?$com_ptr_t@VCFindMyMouseVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_b4be3155bd0a0345349aa0201fe1e2ea__void_::_Copy
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

CMILRefCountBase **__fastcall wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
        CMILRefCountBase **a1,
        CMILRefCountBase **a2)
{
  CMILRefCountBase **v2; // r8
  CMILRefCountBase *v3; // rcx

  v2 = a1;
  v3 = *a2;
  *v2 = *a2;
  if ( v3 )
  {
    CMILRefCountBase::AddRef(v3);
  }
  return v2;
}
