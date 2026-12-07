/*
 * XREFs of GreSelectFont
 * Callers:
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     _ServerFixupMenuDC
 *     CreateCompatiblePublicDC
 *     CreateScaledFont
 *     DrawFrameControl
 *     FinalUserInit
 *     MNAllocMenuState
 *     MNSetupAnimationDC
 *     SelectFont
 *     ValidateExternalLogFont
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMNCompute
 *     xxxMNInvertItem
 *     xxxSetNCFonts
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepSelectFont@@YAPEAUHFONT__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

HFONT __fastcall GreSelectFont(Gre::Base *a1, __int64 a2)
{
  HFONT v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  HFONT v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-19h] BYREF
  int v11; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v12; // [rsp+38h] [rbp-9h]
  __int64 v13; // [rsp+40h] [rbp-1h]
  int v14; // [rsp+48h] [rbp+7h]
  _OWORD v15[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v16[2]; // [rsp+70h] [rbp+2Fh] BYREF
  char v17; // [rsp+90h] [rbp+4Fh]

  v4 = 0LL;
  v12 = Gre::Base::Globals(a1);
  v13 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v14 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v15);
  XDCOBJ::vLock((XDCOBJ *)&v10, (__int64)a1, v5);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v16);
  v7 = v10;
  v17 = 1;
  if ( !v10 )
  {
    goto LABEL_7;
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
  if ( v7 )
  {
    v8 = GrepSelectFont((struct XDCOBJ *)&v10, a2, 1);
    if ( v17 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
    }
    v10 = 0LL;
    v4 = v8;
  }
  else
  {
LABEL_7:
    if ( v17 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
    }
    v10 = 0LL;
  }
  PopThreadGuardedObject((__int64)v16);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v10);
  PopThreadGuardedObject((__int64)v15);
  return v4;
}
