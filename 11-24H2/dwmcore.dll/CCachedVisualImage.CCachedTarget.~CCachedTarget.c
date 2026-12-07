/*
 * XREFs of ??1CCachedTarget@CCachedVisualImage@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@QEBAXPEAVCCachedTarget@CCachedVisualImage@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InvalidateBlurCache@CBackdropVisualImage@@AEAAXPEBVCCachedTarget@CCachedVisualImage@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCachedVisualImage::CCachedTarget::~CCachedTarget(CCachedVisualImage::CCachedTarget *this)
{
  CBackdropVisualImage *v2; // rcx
  void (__fastcall *v3)(CBackdropVisualImage *, const struct CCachedVisualImage::CCachedTarget *); // rax

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 80LL))(
    *((_QWORD *)this + 1),
    (*(_QWORD *)this + 88LL) & -(__int64)(*(_QWORD *)this != 0LL));
  v2 = *(CBackdropVisualImage **)this;
  v3 = *(void (__fastcall **)(CBackdropVisualImage *, const struct CCachedVisualImage::CCachedTarget *))(**(_QWORD **)this + 248LL);
  if ( v3 == CBackdropVisualImage::InvalidateBlurCache )
  {
    CBackdropVisualImage::InvalidateBlurCache(v2, this);
  }
  else
  {
    v3(v2, this);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 1);
}
