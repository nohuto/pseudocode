/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x180222830
 * Callers:
 *     ?AddRef@CRegistryChangeListener@@W7EAAKXZ @ 0x180222850 (-AddRef@CRegistryChangeListener@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
