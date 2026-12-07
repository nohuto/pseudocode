/*
 * XREFs of ?reset@?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?EnsureComputeScribbleResources@CSwapChainBuffer@@UEAAJPEAVCD3DDevice@@@Z
 *     ?ReleaseComputeScribbleData@CSwapChainBuffer@@UEAAXXZ
 * Callees:
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

CDrawListCache *__fastcall wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::reset(
        CDrawListCache **a1)
{
  CDrawListCache *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CDrawListCache *)CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(result);
  }
  return result;
}
