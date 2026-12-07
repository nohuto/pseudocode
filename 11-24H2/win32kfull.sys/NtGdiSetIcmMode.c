/*
 * XREFs of NtGdiSetIcmMode
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepSetICMMode@@YAHAEAVXDCOBJ@@KK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSetIcmMode(Gre::Base *a1, int a2, unsigned int a3)
{
  unsigned int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+28h] [rbp-19h] BYREF
  int v13; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+38h] [rbp-9h]
  __int64 v15; // [rsp+40h] [rbp-1h]
  int v16; // [rsp+48h] [rbp+7h]
  _OWORD v17[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp+2Fh] BYREF
  char v19; // [rsp+90h] [rbp+4Fh]

  v6 = 0;
  v14 = Gre::Base::Globals(a1);
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v16 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v17);
  XDCOBJ::vLock((XDCOBJ *)&v12, (__int64)a1, v7);
  memset(v18, 0, sizeof(v18));
  PushThreadGuardedObject(
    (__int64)v18,
    (__int64)&v12,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v9 = v12;
  v19 = 1;
  if ( !v12 )
  {
    goto LABEL_8;
  }
  if ( *(_WORD *)(v12 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8);
    v9 = v12;
    if ( *(_WORD *)(v12 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
      v9 = 0LL;
      v12 = 0LL;
    }
  }
  if ( v9 )
  {
    v10 = GrepSetICMMode((struct XDCOBJ *)&v12, a2, a3);
    if ( v19 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
    }
    v12 = 0LL;
    v6 = v10;
  }
  else
  {
LABEL_8:
    if ( v19 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
    }
    v12 = 0LL;
  }
  PopThreadGuardedObject((__int64)v18);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  PopThreadGuardedObject((__int64)v17);
  return v6;
}
