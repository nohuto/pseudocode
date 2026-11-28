/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800B4520
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800B443C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1801C4228 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x180596CA0 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x180596C10 (--1CRegistryChangeListener@@AEAA@XZ.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRegistryChangeListener::~CRegistryChangeListener(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
