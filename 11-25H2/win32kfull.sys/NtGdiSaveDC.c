/*
 * XREFs of NtGdiSaveDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSaveDC(Gre::Base *a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-19h] BYREF
  int v9; // [rsp+28h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v10; // [rsp+30h] [rbp-9h]
  __int64 v11; // [rsp+38h] [rbp-1h]
  int v12; // [rsp+40h] [rbp+7h]
  _OWORD v13[2]; // [rsp+48h] [rbp+Fh] BYREF
  _OWORD v14[2]; // [rsp+68h] [rbp+2Fh] BYREF
  char v15; // [rsp+88h] [rbp+4Fh]

  v2 = 0;
  v10 = Gre::Base::Globals(a1);
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v12 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v13);
  XDCOBJ::vLock((XDCOBJ *)&v8, (__int64)a1, v3);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v14);
  v5 = v8;
  v15 = 1;
  if ( !v8 )
  {
    goto LABEL_8;
  }
  if ( *(_WORD *)(v8 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v4);
    v5 = v8;
    if ( *(_WORD *)(v8 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
      v5 = 0LL;
      v8 = 0LL;
    }
  }
  if ( v5 )
  {
    v6 = GrepSaveDC((struct XDCOBJ *)&v8, 0);
    if ( v15 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
    }
    v8 = 0LL;
    v2 = v6;
  }
  else
  {
LABEL_8:
    EngSetLastError(6u);
    if ( v15 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
    }
    v8 = 0LL;
  }
  PopThreadGuardedObject((__int64)v14);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
  PopThreadGuardedObject((__int64)v13);
  return v2;
}
