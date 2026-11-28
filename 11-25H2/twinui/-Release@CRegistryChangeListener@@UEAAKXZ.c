/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x18000CE00
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18000CD4C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x180374AE0 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180374B30 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803749D8 (--1CRegistryChangeListener@@AEAA@XZ.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRegistryChangeListener::~CRegistryChangeListener(this);
    operator delete(this);
  }
  return v2;
}
