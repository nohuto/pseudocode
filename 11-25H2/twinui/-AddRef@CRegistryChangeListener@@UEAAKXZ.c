/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x18010CAD0
 * Callers:
 *     ?AddRef@CFilterCondition@@W7EAAKXZ @ 0x1802AB680 (-AddRef@CFilterCondition@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
