/*
 * XREFs of ??1CDecodeBitmap@@UEAA@XZ
 * Callers:
 *     ??_GCDecodeBitmap@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 */

void __fastcall CDecodeBitmap::~CDecodeBitmap(volatile signed __int32 **this)
{
  wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>(this + 18);
  CRenderTargetBitmap::~CRenderTargetBitmap((CRenderTargetBitmap *)this);
}
