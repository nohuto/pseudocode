/*
 * XREFs of ?GetFromIdentity@CImmersiveMonitorManager@@EEAAJKPEAPEAUIImmersiveMonitor@@@Z @ 0x180273350
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x18004E508 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromIdentity(
        CImmersiveMonitorManager *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  unsigned int ImmersiveMonitor; // ebx
  int v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  AcquireSRWLockExclusive(&stru_1804D1C28);
  if ( *((_BYTE *)this + 280) )
    ImmersiveMonitor = CImmersiveMonitorManager::_FindImmersiveMonitor(
                         (__int64)this - 96,
                         1,
                         (__int64)&v7,
                         (__int64)&GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                         a3);
  else
    ImmersiveMonitor = -2147019873;
  ReleaseSRWLockExclusive(&stru_1804D1C28);
  return ImmersiveMonitor;
}
