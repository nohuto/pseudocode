/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1802791B0
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180012D00 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18005A40C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     SetThreadpoolWait_0 @ 0x18005EEA2 (SetThreadpoolWait_0.c)
 *     SubmitThreadpoolWork_0 @ 0x18005F066 (SubmitThreadpoolWork_0.c)
 */

__int64 __fastcall CRegistryChangeListener::Shutdown(CRegistryChangeListener *this)
{
  _TP_WAIT *v2; // rcx
  _TP_WORK *v3; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 4);
  if ( v2 )
    SetThreadpoolWait_0(v2, 0LL, 0LL);
  *((_QWORD *)this + 6) = 0LL;
  v3 = (_TP_WORK *)*((_QWORD *)this + 7);
  if ( v3 )
    SubmitThreadpoolWork_0(v3);
  return 0LL;
}
