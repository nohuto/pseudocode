/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x180147B60
 * Callers:
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x1802752F0 (-AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
