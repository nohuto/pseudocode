/*
 * XREFs of ?GetRuntimeClassName@CTargetFileRequest@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CTargetFileRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequest::GetRuntimeClassName(CTargetFileRequest *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.TargetFileRequest", 0x32u, a2);
}
