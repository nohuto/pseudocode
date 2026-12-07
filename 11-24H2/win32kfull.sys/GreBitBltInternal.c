/*
 * XREFs of GreBitBltInternal
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     _DrawIconEx
 *     BitBltSysBmp
 *     BltColor
 *     CreateCompatiblePublicDC
 *     CreateSpb
 *     MNAnimate
 *     NtUserBitBltSysBmp
 *     RecolorDeskPattern
 *     RestoreSpb
 *     StopFade
 *     UpdateSpriteArea
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 *     xxxCompositedPaint
 *     xxxDrawCaptionBar
 *     xxxPrintWindow
 *     xxxRealDrawMenuItem
 *     xxxSnapWindow
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreBitBltInternal(
        __int64 a1,
        LONG a2,
        LONG a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        char a11)
{
  __int64 v14; // rcx
  unsigned int v15; // ebx
  _QWORD v17[9]; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v18[2]; // [rsp+B0h] [rbp-58h] BYREF
  char v19; // [rsp+D0h] [rbp-38h]
  _QWORD v20[9]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v21[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v22; // [rsp+140h] [rbp+38h]
  __int16 v23; // [rsp+148h] [rbp+40h]

  DCOBJ::DCOBJ((DCOBJ *)v17, a1);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v18);
  v19 = 1;
  if ( v17[0] )
  {
    if ( *(_WORD *)(v17[0] + 12LL) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v14);
      if ( *(_WORD *)(v17[0] + 12LL) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
        v17[0] = 0LL;
      }
    }
  }
  DCOBJ::DCOBJ((DCOBJ *)v20, (struct Gre::Base::SESSION_GLOBALS *)v17[2]);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v21);
  v22 = a6;
  v23 = 1;
  if ( v17[0] )
  {
    if ( a6 == *(_QWORD *)v17[0] )
    {
      v23 = 256;
      v20[0] = v17[0];
    }
    v15 = GrepBitBltImpl((struct XDCOBJ *)v17, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)v20, a7, a8, a9, a10, a11);
    if ( (_BYTE)v23 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v20);
    }
    v20[0] = 0LL;
    PopThreadGuardedObject((__int64)v21);
    DCOBJ::~DCOBJ((DCOBJ *)v20);
    if ( v19 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v17);
    }
    v17[0] = 0LL;
    PopThreadGuardedObject((__int64)v18);
    DCOBJ::~DCOBJ((DCOBJ *)v17);
    return v15;
  }
  else
  {
    EngSetLastError(6u);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v17);
    return 0LL;
  }
}
