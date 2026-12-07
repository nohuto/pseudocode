/*
 * XREFs of ??0COverlaySwapChain@@IEAA@PEAVCD3DDevice@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IIU_LUID@@@Z
 * Callers:
 *     ??0CScribbleSwapChain@@IEAA@PEAVCD3DDevice@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IIU_LUID@@W4Enum@FrontBufferRender@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCShadowMaskProducer@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 */

COverlaySwapChain *__fastcall COverlaySwapChain::COverlaySwapChain(
        COverlaySwapChain *this,
        struct CD3DDevice *a2,
        const struct PixelFormatInfo *a3,
        const struct RenderTargetInfo *a4,
        const struct RefreshRateInfo *a5,
        unsigned int a6,
        unsigned int a7,
        struct _LUID a8)
{
  __int128 v11; // xmm0
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+28h] [rbp-30h]
  __m128i si128; // [rsp+2Ch] [rbp-2Ch]

  *(_QWORD *)this = &CBaseAnimation::`vftable'{for `IAnimationResource'};
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>(
    (_QWORD *)this + 8,
    (__int64)a2);
  *((_DWORD *)this + 18) = a6;
  *(struct _LUID *)((char *)this + 76) = a8;
  *((_DWORD *)this + 21) = a7;
  *((_DWORD *)this + 22) = 0;
  *(_QWORD *)((char *)this + 92) = *(_QWORD *)a3;
  *((_DWORD *)this + 25) = *((_DWORD *)a3 + 2);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)a4;
  *((_QWORD *)this + 15) = *((_QWORD *)a4 + 2);
  *((_OWORD *)this + 8) = *(_OWORD *)a5;
  *((_OWORD *)this + 9) = *((_OWORD *)a5 + 1);
  v11 = *((_OWORD *)a5 + 2);
  *((_QWORD *)this + 22) = 0LL;
  *((_OWORD *)this + 10) = v11;
  *((_QWORD *)this + 23) = (char *)this + 192;
  *((_DWORD *)this + 48) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v12,
                          v13,
                          v14) )
  {
    v16 = *(_QWORD *)((char *)this + 76);
    v17 = *((_DWORD *)this + 18);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    NtHWCursorUpdatePointer((__int64)&v16, 0LL);
  }
  return this;
}
