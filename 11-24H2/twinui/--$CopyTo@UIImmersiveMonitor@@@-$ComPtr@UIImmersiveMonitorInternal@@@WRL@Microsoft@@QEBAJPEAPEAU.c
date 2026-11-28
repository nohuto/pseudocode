/*
 * XREFs of ??$CopyTo@UIImmersiveMonitor@@@?$ComPtr@UIImmersiveMonitorInternal@@@WRL@Microsoft@@QEBAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800259A8
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180023EC0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveMonitorInternal>::CopyTo<IImmersiveMonitor>(_QWORD *a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, a2);
}
