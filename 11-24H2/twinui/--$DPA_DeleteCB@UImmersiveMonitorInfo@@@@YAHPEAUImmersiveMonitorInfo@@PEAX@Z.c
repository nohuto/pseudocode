/*
 * XREFs of ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800C7CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x18006DAD4 (--_GImmersiveMonitorInfo@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<ImmersiveMonitorInfo>(ImmersiveMonitorInfo *p, void *pData)
{
  if ( p )
    ImmersiveMonitorInfo::`scalar deleting destructor'(p);
  return 1LL;
}
