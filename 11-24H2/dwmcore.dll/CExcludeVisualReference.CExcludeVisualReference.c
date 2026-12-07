/*
 * XREFs of ??0CExcludeVisualReference@@QEAA@PEAVCVisual@@@Z
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?Create@CExcludeVisualReference@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ?Create@?$CWeakReference@VCVisual@@@@SAXPEAVCVisual@@PEAPEAV1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

CExcludeVisualReference *__fastcall CExcludeVisualReference::CExcludeVisualReference(
        CExcludeVisualReference *this,
        struct CVisual *a2)
{
  struct IUnknownWeakRef **v2; // rbx

  v2 = (struct IUnknownWeakRef **)((char *)this + 8);
  *(_QWORD *)this = &CExcludeVisualReference::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = 0;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 1);
  CWeakReference<CVisual>::Create(a2, v2);
  return this;
}
