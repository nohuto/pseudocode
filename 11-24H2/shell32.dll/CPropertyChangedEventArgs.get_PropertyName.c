/*
 * XREFs of ?get_PropertyName@CPropertyChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyChangedEventArgs::get_PropertyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
