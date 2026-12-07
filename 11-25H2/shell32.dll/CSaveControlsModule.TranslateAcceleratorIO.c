/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z
 * Callees:
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  unsigned int HasFocus; // ebx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx

  HasFocus = 1;
  if ( !(unsigned int)CSaveControlsModule::HasFocusIO(this) && a2->message == 256 && a2->wParam == 13 )
  {
    v5 = StrToID((__int64)L"SaveControlsModuleInner");
    Descendent = DirectUI::Element::FindDescendent((__int64)this - 240, v5);
    v7 = Descendent;
    if ( Descendent )
    {
      HasFocus = _ControlHostHasFocus(*(struct CAppControlHost **)(Descendent + 208));
      if ( !HasFocus )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(v7 + 208) + 336LL);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8);
        }
      }
    }
  }
  return HasFocus;
}
