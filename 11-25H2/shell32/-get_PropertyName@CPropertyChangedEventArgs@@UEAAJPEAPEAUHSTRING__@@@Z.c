/*
 * XREFs of ?get_PropertyName@CPropertyChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1805962C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyChangedEventArgs::get_PropertyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
