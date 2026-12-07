/*
 * XREFs of NtGdiRestoreDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiRestoreDC(Gre::Base *a1, unsigned int a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-19h] BYREF
  int v11; // [rsp+28h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v12; // [rsp+30h] [rbp-9h]
  __int64 v13; // [rsp+38h] [rbp-1h]
  int v14; // [rsp+40h] [rbp+7h]
  _OWORD v15[2]; // [rsp+48h] [rbp+Fh] BYREF
  _OWORD v16[2]; // [rsp+68h] [rbp+2Fh] BYREF
  char v17; // [rsp+88h] [rbp+4Fh]

  v4 = Gre::Base::Globals(a1);
  v13 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v14 = 0;
  v12 = v4;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v15);
  XDCOBJ::vLock((XDCOBJ *)&v10, (__int64)a1, v5);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v16);
  v7 = v10;
  v17 = 1;
  if ( !v10 )
  {
    goto LABEL_8;
  }
  if ( *(_WORD *)(v10 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6);
    v7 = v10;
    if ( *(_WORD *)(v10 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
      v7 = 0LL;
      v10 = 0LL;
    }
  }
  if ( v7 && (*(_DWORD *)(HmgPentryFromPobjFast((__int64)v12, v7) + 8) & 0xFFFFFFFE) != 0 )
  {
    v8 = GrepRestoreDCOBJ((__int64)&v10, a2);
    if ( v17 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
    }
    v10 = 0LL;
    PopThreadGuardedObject((__int64)v16);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
    PopThreadGuardedObject((__int64)v15);
    return v8;
  }
  else
  {
LABEL_8:
    EngSetLastError(6u);
    if ( v17 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
    }
    v10 = 0LL;
    PopThreadGuardedObject((__int64)v16);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
    PopThreadGuardedObject((__int64)v15);
    return 0LL;
  }
}
