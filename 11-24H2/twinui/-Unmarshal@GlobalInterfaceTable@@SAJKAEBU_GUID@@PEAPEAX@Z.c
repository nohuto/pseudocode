/*
 * XREFs of ?Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x180120348
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180023EC0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800248E0 (-QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B380C (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GlobalInterfaceTable::Unmarshal(unsigned int a1, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = GlobalInterfaceTable::s_Retrieve();
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, const struct _GUID *, void **))GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal)(
             GlobalInterfaceTable::s_pGlobalInterfaceTable,
             a1,
             a2,
             a3);
  return result;
}
