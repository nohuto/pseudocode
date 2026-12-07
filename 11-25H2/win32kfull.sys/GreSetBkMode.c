/*
 * XREFs of GreSetBkMode
 * Callers:
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     DrawFrameControl
 *     FinalUserInit
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreSetBkMode(Gre::Base *a1, int a2)
{
  unsigned int v4; // esi
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+28h] [rbp-19h] BYREF
  int v12; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v13; // [rsp+38h] [rbp-9h]
  __int64 v14; // [rsp+40h] [rbp-1h]
  int v15; // [rsp+48h] [rbp+7h]
  _OWORD v16[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v17[2]; // [rsp+70h] [rbp+2Fh] BYREF
  char v18; // [rsp+90h] [rbp+4Fh]

  v4 = 0;
  v5 = Gre::Base::Globals(a1);
  v14 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v15 = 0;
  v13 = v5;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v16);
  XDCOBJ::vLock((XDCOBJ *)&v11, (__int64)a1, v6);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v17);
  v8 = v11;
  v18 = 1;
  if ( v11 )
  {
    if ( *(_WORD *)(v11 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7);
      v8 = v11;
      if ( *(_WORD *)(v11 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v11);
        v8 = 0LL;
        v11 = 0LL;
      }
    }
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 976);
      v4 = *(_DWORD *)(v9 + 224);
      *(_DWORD *)(v9 + 224) = a2;
      if ( (unsigned int)(a2 - 1) > 1 )
      {
        LOBYTE(a2) = 1;
      }
      *(_BYTE *)(*(_QWORD *)(v11 + 976) + 213LL) = a2;
    }
  }
  if ( v18 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v11);
  }
  v11 = 0LL;
  PopThreadGuardedObject((__int64)v17);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v11);
  PopThreadGuardedObject((__int64)v16);
  return v4;
}
