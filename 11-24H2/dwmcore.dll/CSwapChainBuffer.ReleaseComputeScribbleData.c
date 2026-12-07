/*
 * XREFs of ?ReleaseComputeScribbleData@CSwapChainBuffer@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CSwapChainBuffer::ReleaseComputeScribbleData(CDrawListCache **this)
{
  wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::reset(this + 14);
}
