/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b4be3155bd0a0345349aa0201fe1e2ea__void_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 *     ??0?$com_ptr_t@VCFindMyMouseVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_b4be3155bd0a0345349aa0201fe1e2ea__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r11
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // r11

  *(_QWORD *)a2 = off_18010B718;
  wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
    (CMILRefCountBase **)(a2 + 8),
    *(CMILRefCountBase **)(a1 + 8));
  wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
    (CMILRefCountBase **)(v3 + 16),
    *(CMILRefCountBase **)(v2 + 16));
  wil::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>::com_ptr_t<CFindMyMouseVisual,wil::err_returncode_policy>(
    (CMILRefCountBase **)(v4 + 24),
    (CMILRefCountBase **)(v5 + 24));
  return v6;
}
