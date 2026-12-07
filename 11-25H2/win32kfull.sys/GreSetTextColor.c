/*
 * XREFs of GreSetTextColor
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     _DrawIconEx
 *     BltColor
 *     BltIcon
 *     DrawPushButton
 *     FinalUserInit
 *     RecolorDeskPattern
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreSetTextColor(Gre::Base *a1, int a2)
{
  unsigned int v4; // esi
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // edi
  __int64 v12; // [rsp+28h] [rbp-19h] BYREF
  int v13; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+38h] [rbp-9h]
  __int64 v15; // [rsp+40h] [rbp-1h]
  int v16; // [rsp+48h] [rbp+7h]
  _OWORD v17[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp+2Fh] BYREF
  char v19; // [rsp+90h] [rbp+4Fh]

  v4 = -1;
  v5 = Gre::Base::Globals(a1);
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v16 = 0;
  v14 = v5;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v17);
  XDCOBJ::vLock((XDCOBJ *)&v12, (__int64)a1, v6);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v18);
  v8 = v12;
  v19 = 1;
  if ( v12 )
  {
    if ( *(_WORD *)(v12 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7);
      v8 = v12;
      if ( *(_WORD *)(v12 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
        v8 = 0LL;
        v12 = 0LL;
      }
    }
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 976);
      v4 = *(_DWORD *)(v9 + 188);
      *(_DWORD *)(v9 + 188) = a2;
      v10 = a2 & 0x13FFFFFF;
      if ( v10 != v4 )
      {
        *(_DWORD *)(*(_QWORD *)(v12 + 976) + 184LL) = v10;
        *(_DWORD *)(*(_QWORD *)(v12 + 976) + 152LL) |= 7u;
      }
    }
  }
  if ( v19 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  }
  v12 = 0LL;
  PopThreadGuardedObject((__int64)v18);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  PopThreadGuardedObject((__int64)v17);
  return v4;
}
