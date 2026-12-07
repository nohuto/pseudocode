/*
 * XREFs of ?GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall CStorageLibraryUI::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CProximityShareOperation::GetRuntimeClassName((CProximityShareOperation *)(a1 - 24), a2);
}
