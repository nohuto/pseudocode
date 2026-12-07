/*
 * XREFs of GreDPtoLP
 * Callers:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     xxxGetUpdateRect
 *     xxxScrollWindowEx
 *     xxxSoundSentry
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreDPtoLP(Gre::Base *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+28h] [rbp-19h] BYREF
  int v10; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+38h] [rbp-9h]
  __int64 v12; // [rsp+40h] [rbp-1h]
  int v13; // [rsp+48h] [rbp+7h]
  _OWORD v14[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v15[2]; // [rsp+70h] [rbp+2Fh] BYREF
  char v16; // [rsp+90h] [rbp+4Fh]
  __int64 v17; // [rsp+C0h] [rbp+7Fh] BYREF

  v4 = 0;
  v11 = Gre::Base::Globals(a1);
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v13 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v14);
  XDCOBJ::vLock((XDCOBJ *)&v9, (__int64)a1, v5);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v15);
  v6 = v9;
  v16 = 1;
  if ( !v9 )
  {
    goto LABEL_10;
  }
  if ( *(_WORD *)(v9 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9);
    v6 = v9;
    if ( *(_WORD *)(v9 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
      v6 = 0LL;
      v9 = 0LL;
    }
  }
  if ( v6 )
  {
    v7 = 0;
    DC::QuickInitXform(v6, (__int64)&v17, 2147484674LL);
    if ( v17 )
    {
      v7 = (unsigned __int8)EXFORMOBJ::bXform((__int64)&v17, a2, a2, 2LL);
    }
    if ( v16 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
    }
    v9 = 0LL;
    v4 = v7;
  }
  else
  {
LABEL_10:
    if ( v16 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
    }
    v9 = 0LL;
  }
  PopThreadGuardedObject((__int64)v15);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v9);
  PopThreadGuardedObject((__int64)v14);
  return v4;
}
