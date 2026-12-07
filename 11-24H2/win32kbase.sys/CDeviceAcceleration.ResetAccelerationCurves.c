/*
 * XREFs of ?ResetAccelerationCurves@CDeviceAcceleration@@QEAAXXZ
 * Callers:
 *     ResetAccelerationCurves
 * Callees:
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CDeviceAcceleration::ResetAccelerationCurves(CDeviceAcceleration *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD **v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // r13
  _QWORD **v9; // rdx
  _QWORD *i; // r15
  _QWORD **v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  _QWORD *j; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  PERESOURCE *v19; // [rsp+70h] [rbp+18h]

  v19 = (PERESOURCE *)(W32GetUserSessionState(this, a2) + 19832);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*v19);
  v5 = *(_QWORD ***)(W32GetUserSessionState(v4, v3) + 19824);
  UserSessionState = W32GetUserSessionState(v7, v6);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v9 = (_QWORD **)*v5;
  for ( i = (_QWORD *)**v5; ; i = (_QWORD *)*i )
  {
    v11 = 0LL;
    if ( v9 != v5 )
    {
      v11 = v9 + 2;
    }
    if ( !v11 )
    {
      break;
    }
    v12 = 1456LL;
    if ( v9 != v5 )
    {
      v12 = (__int64)(v9 + 184);
    }
    v13 = W32GetUserSessionState(v9 + 2, v9);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v13 + 19832));
    for ( j = *(_QWORD **)v12; ; j = (_QWORD *)*j )
    {
      v16 = 0LL;
      if ( j != (_QWORD *)v12 )
      {
        v16 = (__int64)(j + 2);
      }
      if ( !v16 )
      {
        break;
      }
      if ( !CInputConfig::LockExclusivelyHeld(v16, v14) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 140);
      }
      v17 = 200LL;
      v18 = 20LL;
      if ( j != (_QWORD *)v12 )
      {
        v17 = (__int64)(j + 27);
        v18 = (__int64)j + 36;
      }
      (**(void (__fastcall ***)(CDeviceAcceleration *, _QWORD, __int64))this)(this, *(unsigned __int16 *)v18, v17);
    }
    ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v13 + 19832));
    v9 = (_QWORD **)i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  ExReleaseResourceAndLeaveCriticalRegion(*v19);
}
