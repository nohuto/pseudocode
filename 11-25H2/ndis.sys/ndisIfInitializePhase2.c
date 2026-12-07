/*
 * XREFs of ndisIfInitializePhase2
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfCompartmentSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfNsiClientSubsystemInitialize@@YAJXZ
 *     ?ndisStartNsiProvider@@YAJXZ
 *     ?ndisStopNsiProvider@@YAXXZ
 *     Ndis::BindRegistry::ReadNetworkInterfaces
 */

__int64 __fastcall ndisIfInitializePhase2(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  if ( (int)ndisStartNsiProvider() < 0 )
  {
    return 0LL;
  }
  if ( (int)ndisIfNsiClientSubsystemInitialize() < 0 )
  {
    ndisStopNsiProvider();
    return 0LL;
  }
  ndisIfCompartmentSubsystemInitializePhase2();
  ndisIfNetworkSubsystemInitializePhase2();
  ndisIfCompartmentSubsystemInitializePhase3();
  if ( (int)Ndis::BindRegistry::ReadNetworkInterfaces(0LL) >= 0 )
  {
    if ( *((_BYTE *)qword_1401332A0 + 96) )
    {
      Ndis::BindRegistry::ReadNetworkInterfaces(1LL);
    }
  }
  return 1LL;
}
