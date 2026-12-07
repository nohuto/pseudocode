/*
 * XREFs of GreExtTextOutW
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?UserTextOutWInternal@@YAHPEAUHDC__@@HHPEBGIK@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawCaptionTemp
 *     xxxPSMTextOut
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepExtTextOutW@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 GreExtTextOutW(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        LONG *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        ...)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 SessionState; // rax
  _QWORD v15[5]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v16[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v17[40]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v18[64]; // [rsp+D8h] [rbp-30h] BYREF
  va_list va; // [rsp+160h] [rbp+58h] BYREF

  va_start(va, a7);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
  v12 = 0;
  if ( v15[0] )
  {
    SessionState = W32GetSessionState(v11, v10);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v18,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v18[48] )
    {
      v12 = *GrepExtTextOutW((int *)va, (struct XDCOBJ *)v15, a2, a3, a4, a5, a6, a7, 0LL, 0LL, 0, 1025);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v18);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
    return v12;
  }
  else
  {
    if ( v17[32] )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v15);
    }
    v15[0] = 0LL;
    PopThreadGuardedObject((__int64)v17);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v15);
    PopThreadGuardedObject((__int64)v16);
    return 0LL;
  }
}
