/*
 * XREFs of ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiExtTextOutW
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

Gre::Base *__fastcall GreExtTextOutRect(Gre::Base *a1, __int64 a2, LONG *a3, int a4)
{
  int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+38h] [rbp-D0h]
  __int64 v15; // [rsp+40h] [rbp-C8h]
  int v16; // [rsp+48h] [rbp-C0h]
  _OWORD v17[2]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp-98h] BYREF
  char v19; // [rsp+90h] [rbp-78h]
  _BYTE v20[144]; // [rsp+98h] [rbp-70h] BYREF
  int v21; // [rsp+148h] [rbp+40h] BYREF
  int v22; // [rsp+14Ch] [rbp+44h]
  int v23; // [rsp+160h] [rbp+58h] BYREF

  v23 = a4;
  v7 = 0;
  v15 = 0LL;
  v12 = 0LL;
  LODWORD(v13) = 0;
  v16 = 0;
  v14 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v17);
  XDCOBJ::vLock((XDCOBJ *)&v12, a2, v8);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v18);
  v9 = v12;
  v19 = 1;
  if ( v12 )
  {
    if ( *(_WORD *)(v12 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v12);
      v9 = v12;
      if ( *(_WORD *)(v12 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
        v9 = 0LL;
        v12 = 0LL;
      }
    }
    if ( v9 && (*(_DWORD *)(v9 + 36) & 0x10000) == 0 )
    {
      v22 = *(unsigned __int16 *)(v9 + 12);
      v21 = 24;
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v20);
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v20, (__int64)&v12, 0LL) )
      {
        v7 = *ExtTextOutRect((__int64)&v23, &v12, a3, (struct RFONTOBJ::Tag *)&v21);
      }
      else
      {
        v7 = XDCOBJ::bFullScreen((XDCOBJ *)&v12);
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v20, v10);
    }
  }
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v7);
  if ( v19 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  }
  v12 = 0LL;
  PopThreadGuardedObject((__int64)v18);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  PopThreadGuardedObject((__int64)v17);
  return a1;
}
