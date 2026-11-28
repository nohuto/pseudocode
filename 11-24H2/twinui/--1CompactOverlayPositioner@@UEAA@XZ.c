/*
 * XREFs of ??1CompactOverlayPositioner@@UEAA@XZ @ 0x18017A01C
 * Callers:
 *     ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x18017A274 (--_GCompactOverlayPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@1@PEAU01@@Z @ 0x1800DA554 (--$_Free_non_head@V-$allocator@U-$_List_node@UViewSizeConstraintsPair@@PEAX@std@@@std@@@-$_List_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x18017A120 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 */

void __fastcall CompactOverlayPositioner::~CompactOverlayPositioner(CompactOverlayPositioner *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  _QWORD **v4; // rcx
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 69);
  OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((CompactOverlayPositioner *)((char *)this + 216));
  std::_List_node<ViewSizeConstraintsPair,void *>::_Free_non_head<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
    v2,
    *((_QWORD *)this + 23));
  std::_Deallocate<16,0>(*((void **)this + 23), (struct std::nothrow_t *)0x20);
  std::_List_node<ViewSizeConstraintsPair,void *>::_Free_non_head<std::allocator<std::_List_node<ViewSizeConstraintsPair,void *>>>(
    v3,
    *((_QWORD *)this + 21));
  std::_Deallocate<16,0>(*((void **)this + 21), (struct std::nothrow_t *)0x20);
  v4 = (_QWORD **)*((_QWORD *)this + 19);
  *v4[1] = 0LL;
  v5 = *v4;
  if ( *v4 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v5 + 2);
      std::_Deallocate<16,0>(v5, (struct std::nothrow_t *)0x20);
      v5 = v6;
    }
    while ( v6 );
  }
  std::_Deallocate<16,0>(*((void **)this + 19), (struct std::nothrow_t *)0x20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
