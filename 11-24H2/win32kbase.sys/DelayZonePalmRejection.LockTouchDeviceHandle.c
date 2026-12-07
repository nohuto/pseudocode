/*
 * XREFs of ?LockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     HMAssignmentLock
 */

void __fastcall DelayZonePalmRejection::LockTouchDeviceHandle(DelayZonePalmRejection *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_QWORD *)this + 3) )
  {
    v3 = (unsigned __int16)*((_DWORD *)this + 4);
    v4[0] = (char *)this + 24;
    v4[1] = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 21016) + 40 * v3);
    HMAssignmentLock((__int64)v4, 0LL);
  }
}
