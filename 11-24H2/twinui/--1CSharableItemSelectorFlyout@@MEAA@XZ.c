/*
 * XREFs of ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x18030F438
 * Callers:
 *     ??_ECSharableItemSelectorFlyout@@MEAAPEAXI@Z @ 0x18030ABD0 (--_ECSharableItemSelectorFlyout@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x18010F5E8 (--1-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSharableItemSelectorFlyout::~CSharableItemSelectorFlyout(CSharableItemSelectorFlyout *this)
{
  DirectUI::Element *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CSharableItemSelectorFlyout::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>'};
  *((_QWORD *)this + 2) = &CSharableItemSelectorFlyout::`vftable'{for `CSafeElementListenerCB'};
  v2 = (DirectUI::Element *)*((_QWORD *)this + 9);
  if ( v2 )
    DirectUI::Element::Destroy(v2, 0);
  CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>((_QWORD *)this + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
