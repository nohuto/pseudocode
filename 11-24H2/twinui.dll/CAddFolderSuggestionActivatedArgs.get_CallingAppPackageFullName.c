/*
 * XREFs of ?get_CallingAppPackageFullName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::get_CallingAppPackageFullName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[36], a2);
}
