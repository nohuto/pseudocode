/*
 * XREFs of ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ?CleanupRoutine@?$HmgShareLockResult@VBRUSH@@@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HmgShareLockResult<BRUSH>::CleanupRoutine((struct HOBJ__ ***)a1, a2, a3, a4);
  PopThreadGuardedObject((_QWORD *)(a1 + 8));
}
