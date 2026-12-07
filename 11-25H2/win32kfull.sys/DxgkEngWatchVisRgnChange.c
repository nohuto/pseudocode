/*
 * XREFs of DxgkEngWatchVisRgnChange
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall DxgkEngWatchVisRgnChange(Gre::Base *a1, int a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-19h] BYREF
  int v10; // [rsp+28h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+30h] [rbp-9h]
  __int64 v12; // [rsp+38h] [rbp-1h]
  int v13; // [rsp+40h] [rbp+7h]
  _OWORD v14[2]; // [rsp+48h] [rbp+Fh] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp+2Fh] BYREF
  char v16; // [rsp+88h] [rbp+4Fh]

  v4 = Gre::Base::Globals(a1);
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v13 = 0;
  v11 = v4;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v14);
  XDCOBJ::vLock((XDCOBJ *)&v9, (__int64)a1, v5);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v15);
  v7 = v9;
  v16 = 1;
  if ( v9 )
  {
    if ( *(_WORD *)(v9 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v6);
      v7 = v9;
      if ( *(_WORD *)(v9 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
        v7 = 0LL;
        v9 = 0LL;
      }
    }
    if ( v7 )
    {
      if ( a2 )
      {
        *(_DWORD *)(v7 + 36) |= 0x20000u;
      }
      else
      {
        *(_DWORD *)(v7 + 36) &= ~0x20000u;
      }
    }
  }
  if ( v16 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
  }
  v9 = 0LL;
  PopThreadGuardedObject((__int64)v15);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
  return PopThreadGuardedObject((__int64)v14);
}
