/*
 * XREFs of ??0CBackdropVisualImage@@AEAA@PEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_N@Z
 * Callers:
 *     ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 * Callees:
 *     ??0?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@AEBV01@@Z
 *     ??0CCachedVisualImage@@IEAA@PEAVCComposition@@_N@Z
 */

CBackdropVisualImage *__fastcall CBackdropVisualImage::CBackdropVisualImage(
        CBackdropVisualImage *this,
        struct CComposition *a2,
        const struct CVisual *a3,
        __int128 **a4,
        bool a5)
{
  __int64 v7; // r11

  CCachedVisualImage::CCachedVisualImage(this, a2);
  *((_QWORD *)this + 253) = v7;
  *((_QWORD *)this + 9) = &CBackdropVisualImage::`vftable'{for `IBitmapResource'};
  *(_QWORD *)this = &CBackdropVisualImage::`vftable'{for `CResource'};
  *((_QWORD *)this + 10) = &CBackdropVisualImage::`vftable'{for `IBitmapRealization'};
  *((_QWORD *)this + 11) = &CCachedVisualImage::`vftable'{for `IDeviceResourceNotify'};
  detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
    (_QWORD *)this + 254,
    a4);
  *(_OWORD *)((char *)this + 2088) = DirectX::g_XMZero;
  *((_DWORD *)this + 526) = 1065353216;
  *((_DWORD *)this + 527) = 1065353216;
  *((_DWORD *)this + 528) = 1065353216;
  *((_DWORD *)this + 529) = 1065353216;
  *((_QWORD *)this + 265) = 2LL;
  *((_DWORD *)this + 532) = 2048;
  *(_QWORD *)((char *)this + 2140) = 0LL;
  *(_QWORD *)((char *)this + 2156) = 0LL;
  *((_QWORD *)this + 271) = 0LL;
  *((_QWORD *)this + 272) = 0LL;
  *((_QWORD *)this + 273) = 0LL;
  *(_QWORD *)((char *)this + 2132) = 1065353216LL;
  *(_QWORD *)((char *)this + 2148) = 1065353216LL;
  *((_DWORD *)this + 541) = 1065353216;
  *((_QWORD *)this + 274) = 0LL;
  *((_WORD *)this + 1100) = 0;
  *((_BYTE *)this + 2202) = a5;
  return this;
}
