/*
 * XREFs of ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CRegistryChangeListener@@UEAAKXZ
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRegistryChangeListener *)(a1 - 8));
}
