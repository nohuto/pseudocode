/*
 * XREFs of ?Create@CStockBitmapProducer@@SAJAEBU_D3DCOLORVALUE@@PEAPEAVIBitmapResource@@@Z
 * Callers:
 *     ?GetStockBlackBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?GetStockTransparentBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 * Callees:
 *     ??0CCachedImageProducer@@IEAA@XZ
 *     ??1?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CStockBitmapProducer::Create(const struct _D3DCOLORVALUE *a1, struct IBitmapResource **a2)
{
  CCachedImageProducer *v4; // rax
  CCachedImageProducer *v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CEffectIntermediateProducer *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = (CCachedImageProducer *)MIDL_user_allocate(0x58uLL);
  v5 = v4;
  if ( v4 )
  {
    CCachedImageProducer::CCachedImageProducer(v4);
    *((_QWORD *)v5 + 2) = &CStockBitmapProducer::`vftable'{for `IBitmapRealization'};
    *(_QWORD *)v5 = &CStockBitmapProducer::`vftable'{for `CMILCOMBaseT<IBitmapResource,IBitmapResource,CMilObjectDeleter>'};
    *(struct _D3DCOLORVALUE *)((char *)v5 + 72) = *(const struct _D3DCOLORVALUE *)&a1->r;
    CMILRefCountImpl::AddReference((CCachedImageProducer *)((char *)v5 + 8));
    v8 = 0LL;
    *((_QWORD *)v5 + 3) = 0x100000001LL;
    *a2 = v5;
    wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::~com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>(&v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      17LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\stockbitmap.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
