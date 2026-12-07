/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 *     ??0?$com_ptr_t@VCFindMyMouseVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_3bd0ecfb8112cd62e6b579cdfb274d67__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // r10

  *(_QWORD *)a2 = off_18010B748;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
    (CMILRefCountBase **)(a2 + 16),
    *(CMILRefCountBase **)(a1 + 16));
  wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
    (CMILRefCountBase **)(v3 + 24),
    *(CMILRefCountBase **)(v2 + 24));
  wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
    (CMILRefCountBase **)(v4 + 32),
    (CMILRefCountBase **)(v5 + 32));
  return v6;
}
