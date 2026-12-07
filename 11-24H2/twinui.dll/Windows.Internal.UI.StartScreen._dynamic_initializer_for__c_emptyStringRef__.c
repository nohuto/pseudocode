/*
 * XREFs of Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     atexit
 */

int Windows::Internal::UI::StartScreen::_dynamic_initializer_for__c_emptyStringRef__()
{
  HRESULT StringReference; // eax

  StringReference = WindowsCreateStringReference(&pszDefault, 0, &hstringHeader, &string);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    JUMPOUT(0x1800BD932LL);
  }
  return atexit((void (__cdecl *)())Windows::Internal::UI::StartScreen::_dynamic_atexit_destructor_for__c_emptyStringRef__);
}
