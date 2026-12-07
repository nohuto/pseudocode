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

__int64 __fastcall GreGetDCOrgEx(HDC a1, struct _POINTL *a2, _OWORD *a3, __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // r9
  unsigned int DCPoint; // ebx
  struct _BASEOBJECT *v12; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+28h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+40h] [rbp-30h]
  _OWORD v17[2]; // [rsp+48h] [rbp-28h] BYREF

  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v16 = 0;
  v14 = v7;
  memset(v17, 0, sizeof(v17));
  PushThreadGuardedObject(
    v17,
    (__int64)&v12,
    (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
  v8 = HmgShareLockEx((unsigned int)a1, 1, 0);
  v12 = (struct _BASEOBJECT *)v8;
  if ( v8 )
  {
    *a3 = *(_OWORD *)(v8 + 1032);
    DCPoint = GreGetDCPoint(a1, 32LL, a2, v9);
    XDCOBJ::vAltUnlockNoNullSet(&v12);
    PopThreadGuardedObject(v17);
    return DCPoint;
  }
  else
  {
    DCOBJA::~DCOBJA(&v12);
    return 0LL;
  }
}
