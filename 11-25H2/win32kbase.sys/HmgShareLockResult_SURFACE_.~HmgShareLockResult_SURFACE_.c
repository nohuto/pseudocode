/*
 * XREFs of ??1?$HmgShareLockResult@VSURFACE@@@@QEAA@XZ
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VXEPALOBJ2@@@@SAXPEAX@Z
 *     PopThreadGuardedObject
 */

void __fastcall HmgShareLockResult<SURFACE>::~HmgShareLockResult<SURFACE>(__int64 a1)
{
  UnexpectedThreadTerminationHandler<XEPALOBJ2>::OnUnexpectedThreadTerminationStatic((struct _BASEOBJECT **)a1);
  PopThreadGuardedObject((_QWORD *)(a1 + 8));
}
