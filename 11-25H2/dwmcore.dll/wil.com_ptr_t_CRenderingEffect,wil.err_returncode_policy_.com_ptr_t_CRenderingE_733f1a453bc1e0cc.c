/*
 * XREFs of ??0?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCRenderingEffect@@@Z
 * Callers:
 *     ?GetNextRunningEffect@CBrushRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 *     ?GetNextRunningEffect@CCommonRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 *     ?GetNextRunningEffect@CWarpRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

volatile signed __int32 **__fastcall wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>(
        volatile signed __int32 **a1,
        volatile signed __int32 *a2)
{
  __int64 (__fastcall *v3)(CMILRefCountImpl *); // rax
  int v4; // et0
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = a2;
  if ( !a2 )
  {
    return a1;
  }
  v3 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))a2;
  if ( v3 != CMILRefCountImpl::AddReference )
  {
    v3((CMILRefCountImpl *)a2);
    return a1;
  }
  v4 = _InterlockedAdd(a2, 1u);
  if ( !((v4 < 0) ^ __OFSUB__(v3, CMILRefCountImpl::AddReference) | (v4 == 0)) )
  {
    return a1;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    24LL,
    (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
    (const char *)0x8007029CLL);
  return a1;
}
