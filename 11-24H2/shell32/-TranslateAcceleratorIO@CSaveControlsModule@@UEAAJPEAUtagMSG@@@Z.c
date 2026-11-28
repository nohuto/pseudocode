/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1801993C0
 * Callers:
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x180032D70 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x180199470 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x1801994EC (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  unsigned int HasFocus; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // rdi
  __int64 v8; // rcx

  HasFocus = 1;
  if ( !(unsigned int)CSaveControlsModule::HasFocusIO(this) && a2->message == 256 && a2->wParam == 13 )
  {
    v5 = StrToID(L"SaveControlsModuleInner");
    Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 240), v5);
    v7 = Descendent;
    if ( Descendent )
    {
      HasFocus = _ControlHostHasFocus(*((struct CAppControlHost **)Descendent + 26));
      if ( !HasFocus )
      {
        v8 = *(_QWORD *)(*((_QWORD *)v7 + 26) + 336LL);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
      }
    }
  }
  return HasFocus;
}
