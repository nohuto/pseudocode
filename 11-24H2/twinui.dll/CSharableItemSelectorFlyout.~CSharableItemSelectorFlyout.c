/*
 * XREFs of ??1CSharableItemSelectorFlyout@@MEAA@XZ
 * Callers:
 *     ??_ECSharableItemSelectorFlyout@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSharableItemSelectorFlyout::~CSharableItemSelectorFlyout(CSharableItemSelectorFlyout *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CSharableItemSelectorFlyout::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>'};
  *((_QWORD *)this + 2) = &CSharableItemSelectorFlyout::`vftable'{for `CSafeElementListenerCB'};
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0LL);
  }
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
