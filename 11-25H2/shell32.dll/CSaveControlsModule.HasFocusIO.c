/*
 * XREFs of ?HasFocusIO@CSaveControlsModule@@UEAAJXZ
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z
 */

__int64 __fastcall CSaveControlsModule::HasFocusIO(CSaveControlsModule *this)
{
  unsigned int HasFocus; // edi
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rbx

  HasFocus = 1;
  v3 = StrToID((__int64)L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((__int64)this - 240, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    HasFocus = _ControlHostHasFocus(*(struct CAppControlHost **)(Descendent + 208));
    if ( HasFocus == 1 )
    {
      return (unsigned int)_ControlHostHasFocus(*(struct CAppControlHost **)(v5 + 216));
    }
  }
  return HasFocus;
}
