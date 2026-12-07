/*
 * XREFs of NtGdiCloseFigure
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiCloseFigure(Gre::Base *a1)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rax
  ULONG v6; // ecx
  __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  int v11; // [rsp+40h] [rbp-C0h]
  _OWORD v12[2]; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v13[2]; // [rsp+68h] [rbp-98h] BYREF
  char v14; // [rsp+88h] [rbp-78h]
  _BYTE v15[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v16; // [rsp+98h] [rbp-68h]
  _BYTE v17[48]; // [rsp+E0h] [rbp-20h] BYREF

  v9 = Gre::Base::Globals(a1);
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v11 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v12);
  XDCOBJ::vLock((XDCOBJ *)&v7, (__int64)a1, v2);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v13);
  v4 = v7;
  v14 = 1;
  if ( !v7 )
  {
    goto LABEL_10;
  }
  if ( *(_WORD *)(v7 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3);
    v4 = v7;
    if ( *(_WORD *)(v7 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
      v4 = 0LL;
      v7 = 0LL;
    }
  }
  if ( !v4 )
  {
LABEL_10:
    v6 = 87;
LABEL_11:
    EngSetLastError(v6);
    if ( v14 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
    }
    v7 = 0LL;
    PopThreadGuardedObject((__int64)v13);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
    PopThreadGuardedObject((__int64)v12);
    return 0LL;
  }
  if ( (*(_DWORD *)(v4 + 248) & 1) == 0 )
  {
    v6 = 1003;
    goto LABEL_11;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v15, (struct XDCOBJ *)&v7);
  if ( !v16 || !(unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v15) )
  {
    EngSetLastError(8u);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v15);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v7);
    return 0LL;
  }
  EPATHOBJ::vUnlock((__int64)v15);
  CAutoTGO::vUnguard((CAutoTGO *)v17);
  if ( v14 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
  }
  v7 = 0LL;
  PopThreadGuardedObject((__int64)v13);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v7);
  PopThreadGuardedObject((__int64)v12);
  return 1LL;
}
