/*
 * XREFs of ?get_Verb@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::get_Verb(CContactMessageActivatedEventArgs *this, HSTRING *a2)
{
  return WindowsCreateString(L"Windows.Contact.Message", 0x17u, a2);
}
