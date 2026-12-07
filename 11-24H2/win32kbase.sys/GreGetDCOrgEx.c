/*
 * XREFs of GreGetDCOrgEx
 * Callers:
 *     GetMonitorDC
 * Callees:
 *     ??1DCOBJA@@QEAA@XZ
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall GreGetDCOrgEx(HDC a1, struct _POINTL *a2, _OWORD *a3)
{
  __int64 v6; // r9
  __int64 v7; // rax
  unsigned int DCPoint; // ebx
  struct _BASEOBJECT *v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  int v14; // [rsp+40h] [rbp-30h]
  _OWORD v15[2]; // [rsp+48h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v13 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v14 = 0;
  v12 = v6;
  memset(v15, 0, sizeof(v15));
  PushThreadGuardedObject(
    v15,
    (__int64)&v10,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v7 = HmgShareLockEx((__int64)a1, 1, 0);
  v10 = (struct _BASEOBJECT *)v7;
  if ( v7 )
  {
    *a3 = *(_OWORD *)(v7 + 1032);
    DCPoint = GreGetDCPoint(a1, 32, a2);
    XDCOBJ::vAltUnlockNoNullSet(&v10);
    PopThreadGuardedObject(v15);
    return DCPoint;
  }
  else
  {
    DCOBJA::~DCOBJA(&v10);
    return 0LL;
  }
}
