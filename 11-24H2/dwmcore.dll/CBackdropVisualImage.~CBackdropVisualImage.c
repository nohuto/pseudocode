/*
 * XREFs of ??1CBackdropVisualImage@@UEAA@XZ
 * Callers:
 *     ??_GCBackdropVisualImage@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@std@@@std@@YAXPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@0@QEAU10@AEAV?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@0@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CCachedVisualImage@@MEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?size@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@@detail@@@detail@@QEBA_KXZ
 */

void __fastcall CBackdropVisualImage::~CBackdropVisualImage(CBackdropVisualImage *this)
{
  _QWORD *v2; // rsi
  const char *v3; // r9
  void **v4; // rbx
  void **v5; // rax
  _QWORD *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v8; // [rsp+30h] [rbp+8h] BYREF
  char *v9; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &CBackdropVisualImage::`vftable'{for `CResource'};
  v2 = (_QWORD *)((char *)this + 2120);
  *((_QWORD *)this + 9) = &CBackdropVisualImage::`vftable'{for `IBitmapResource'};
  *((_QWORD *)this + 10) = &CBackdropVisualImage::`vftable'{for `IBitmapRealization'};
  *((_QWORD *)this + 11) = &CCachedVisualImage::`vftable'{for `IDeviceResourceNotify'};
  if ( detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>::size((_QWORD *)this + 265) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      26LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\resources\\BackdropVisualImage.h",
      v3);
  }
  v4 = (void **)DwmDbg::DbgString::DbgString(&v8, word_180343A7C);
  v5 = (void **)DwmDbg::DbgString::DbgString(&v9, "BVI-Destroy");
  CBackdropVisualImage::LogEtwEvent((__int64)this, v5, v4);
  v6 = (_QWORD *)*((_QWORD *)this + 271);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::pair<CVisual const *,CVisualTreePath const>>>(v6, *((_QWORD **)this + 272));
    std::_Deallocate<16,0>(
      *((_QWORD **)this + 271),
      (*((_QWORD *)this + 273) - *((_QWORD *)this + 271)) & 0xFFFFFFFFFFFFFFC0uLL);
    *((_QWORD *)this + 271) = 0LL;
    *((_QWORD *)this + 272) = 0LL;
    *((_QWORD *)this + 273) = 0LL;
  }
  detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>::~vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *>>(v2);
  detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)this + 2032);
  CCachedVisualImage::~CCachedVisualImage(this);
}
