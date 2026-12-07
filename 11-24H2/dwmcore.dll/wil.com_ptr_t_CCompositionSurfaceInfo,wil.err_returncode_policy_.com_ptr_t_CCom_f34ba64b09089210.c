/*
 * XREFs of ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0CDirectFlipInfo@@QEAA@AEBV0@@Z
 * Callees:
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  void (*v4)(void); // rax

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 8LL);
    if ( (char *)v4 == (char *)CGDISectionBitmapRealization::AddRef )
    {
      CGDISectionBitmapRealization::AddRef(v3);
    }
    else
    {
      v4();
    }
  }
  return a1;
}
