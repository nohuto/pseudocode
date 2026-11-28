/*
 * XREFs of ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x18013F980
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18013F8B0 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18013FB3C (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppControlsModule::LayoutInitialized(struct IUnknown **this)
{
  DirectUI::Element *v2; // rsi
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  CAppControlsModuleInner *Descendent; // rax
  unsigned int v6; // eax
  IUnknown *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = (DirectUI::Element *)(this - 29);
  v3 = 0;
  v4 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v6 = CAppControlsModuleInner::SetSite(Descendent, *(this - 2));
    v7 = *(this - 2);
    ppvOut = 0LL;
    v3 = v6;
    if ( IUnknown_QueryService(
           v7,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)ppvOut + 160LL))(
        ppvOut,
        (unsigned __int64)(this + 1) & -(__int64)(v2 != 0LL));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v3;
}
