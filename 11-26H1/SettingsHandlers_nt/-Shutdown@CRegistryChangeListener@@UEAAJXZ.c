/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180222AA0
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180222860 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     SubmitThreadpoolWork_0 @ 0x18000E35D (SubmitThreadpoolWork_0.c)
 *     SetThreadpoolWait_0 @ 0x18000E38D (SetThreadpoolWait_0.c)
 */

__int64 __fastcall CRegistryChangeListener::Shutdown(CRegistryChangeListener *this)
{
  _TP_WAIT *v2; // rcx
  _TP_WORK *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 4);
  if ( v2 )
    SetThreadpoolWait_0(v2, 0LL, 0LL);
  v3 = (_TP_WORK *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 6) = 0LL;
  if ( v3 )
    SubmitThreadpoolWork_0(v3);
  return 0LL;
}
