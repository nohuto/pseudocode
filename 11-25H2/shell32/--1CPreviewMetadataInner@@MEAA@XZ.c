/*
 * XREFs of ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18013352C
 * Callers:
 *     ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x1801334F0 (--_ECPreviewMetadataInner@@MEAAPEAXI@Z.c)
 *     ??_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z @ 0x180357150 (--_GCSaveDialogPreviewMetadataInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180133C50 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPreviewMetadataInner::~CPreviewMetadataInner(CPreviewMetadataInner *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  *(_QWORD *)this = &CPreviewMetadataInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewMetadataInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CPreviewMetadataInner::`vftable'{for `IFrameShellViewClient'};
  CPreviewMetadataInner::_StopTimedClearPane(this);
  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 144) = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 45) + 32LL))(*((_QWORD *)this + 45), 0LL);
    SafeRelease<IViewSettings>((__int64 *)this + 45);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 34);
  SafeRelease<IViewSettings>((__int64 *)this + 37);
  SafeRelease<IViewSettings>((__int64 *)this + 44);
  SafeRelease<IViewSettings>((__int64 *)this + 36);
  if ( *((_DWORD *)this + 84) )
  {
    v3 = *((_QWORD *)this + 40);
    if ( v3 )
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
        v3,
        L"PreviewMetadataInner",
        0LL,
        1LL);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 40);
  SafeRelease<IViewSettings>((__int64 *)this + 30);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
