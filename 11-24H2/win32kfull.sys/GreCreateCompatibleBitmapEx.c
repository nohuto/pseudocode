/*
 * XREFs of GreCreateCompatibleBitmapEx
 * Callers:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHI@Z
 *     ?GreScalingDispatchEscape@@YAJPEAUtagGDISCALE_ESCAPE_ARGUMENT@@@Z
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     _DrawIconEx
 *     CreateCompatiblePublicDC
 *     CreateGlobalDpiBitmapStrip
 *     CreateOrGetRedirectionBitmap
 *     CreateSpb
 *     MNCreateAnimationBitmap
 *     RecolorDeskPattern
 *     xxxSnapWindow
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreCreateCompatibleBitmapEx(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        struct _LUID *a5,
        unsigned __int16 *a6)
{
  __int64 CompatibleBitmap; // rbx
  __int64 v12; // [rsp+38h] [rbp-39h] BYREF
  int v13; // [rsp+40h] [rbp-31h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+48h] [rbp-29h]
  __int64 v15; // [rsp+50h] [rbp-21h]
  int v16; // [rsp+58h] [rbp-19h]
  _OWORD v17[2]; // [rsp+60h] [rbp-11h] BYREF
  _OWORD v18[2]; // [rsp+80h] [rbp+Fh] BYREF
  Gre::Base *v19; // [rsp+A0h] [rbp+2Fh]
  __int16 v20; // [rsp+A8h] [rbp+37h]

  v15 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v16 = 0;
  v14 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v17);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v18);
  v19 = a1;
  v20 = 1;
  CompatibleBitmap = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)&v12, a2, a3, a4, a5, a6);
  if ( (_BYTE)v20 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  }
  v12 = 0LL;
  PopThreadGuardedObject((__int64)v18);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  PopThreadGuardedObject((__int64)v17);
  return CompatibleBitmap;
}
