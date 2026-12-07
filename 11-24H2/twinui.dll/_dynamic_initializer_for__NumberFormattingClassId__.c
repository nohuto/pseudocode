/*
 * XREFs of _dynamic_initializer_for__NumberFormattingClassId__
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     atexit
 */

int dynamic_initializer_for__NumberFormattingClassId__()
{
  HRESULT StringReference; // eax

  StringReference = WindowsCreateStringReference(
                      L"Windows.Globalization.NumberFormatting.DecimalFormatter",
                      0x37u,
                      &stru_1804CE030,
                      &qword_1804CE048);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference);
    __debugbreak();
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__NumberFormattingClassId__);
}
