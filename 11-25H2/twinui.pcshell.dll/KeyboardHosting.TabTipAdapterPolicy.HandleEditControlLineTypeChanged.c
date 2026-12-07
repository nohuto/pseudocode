/*
 * XREFs of ?HandleEditControlLineTypeChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnEditControlLineTypeChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlLineTypeChangedEventArgs@45678@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleEditControlLineTypeChanged(
        KeyboardHosting::TabTipAdapterPolicy *this,
        int a2,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 52) = a2;
  result = 0LL;
  *(_DWORD *)a3 = 0;
  return result;
}
