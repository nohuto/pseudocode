/*
 * XREFs of ?UnlockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 * Callers:
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 * Callees:
 *     HMAssignmentUnlock
 */

void __fastcall DelayZonePalmRejection::UnlockTouchDeviceHandle(DelayZonePalmRejection *this, __int64 a2, __int64 a3)
{
  __int64 *v3; // rcx

  v3 = (__int64 *)((char *)this + 24);
  if ( *v3 )
  {
    HMAssignmentUnlock(v3, a2, a3);
  }
}
