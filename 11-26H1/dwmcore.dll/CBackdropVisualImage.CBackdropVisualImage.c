/*
 * XREFs of ??0CBackdropVisualImage@@AEAA@PEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_N@Z
 * Callers:
 *     ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 * Callees:
 *     ??0?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@AEBV01@@Z
 *     ??0CCachedVisualImage@@IEAA@PEAVCComposition@@W4Consumer@0@@Z
 */

CBackdropVisualImage *__fastcall CBackdropVisualImage::CBackdropVisualImage(
        CBackdropVisualImage *this,
        struct CComposition *a2,
        const struct CVisual *a3,
        __int128 **a4,
        bool a5)
{
  CCachedVisualImage::CCachedVisualImage((__int64)this, (__int64)a2, 3LL);
  *((_QWORD *)this + 199) = a3;
  *((_QWORD *)this + 9) = &CBackdropVisualImage::`vftable'{for `IBitmapResource'};
  *(_QWORD *)this = &CBackdropVisualImage::`vftable'{for `CResource'};
  *((_QWORD *)this + 10) = &CBackdropVisualImage::`vftable'{for `IBitmapRealization'};
  *((_QWORD *)this + 11) = &CCachedVisualImage::`vftable'{for `IDeviceResourceNotify'};
  detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
    (_QWORD *)this + 200,
    a4);
  *(_OWORD *)((char *)this + 1656) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
  *((_DWORD *)this + 418) = 1065353216;
  *((_DWORD *)this + 419) = 1065353216;
  *((_DWORD *)this + 420) = 1065353216;
  *((_DWORD *)this + 421) = 1065353216;
  *((_QWORD *)this + 211) = 2LL;
  *((_DWORD *)this + 424) = 2048;
  *(_QWORD *)((char *)this + 1708) = 0LL;
  *(_QWORD *)((char *)this + 1724) = 0LL;
  *((_QWORD *)this + 217) = 0LL;
  *((_QWORD *)this + 218) = 0LL;
  *((_QWORD *)this + 219) = 0LL;
  *(_QWORD *)((char *)this + 1700) = 1065353216LL;
  *(_QWORD *)((char *)this + 1716) = 1065353216LL;
  *((_DWORD *)this + 433) = 1065353216;
  *((_QWORD *)this + 220) = 0LL;
  *((_WORD *)this + 884) = 0;
  *((_BYTE *)this + 1770) = a5;
  return this;
}
