/*
 * XREFs of GreGetTextExtentW
 * Callers:
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?NeedsEndEllipsis@@YAHPEAUHDC__@@PEBGPEAHPEAUDRAWTEXTDATA@@I3H@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     GetCharDimensions
 *     xxxDrawCaptionTemp
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextExtentW@@YAHAEAVUDCOBJ@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall GreGetTextExtentW(__int64 a1, __m128i *a2, unsigned int a3, struct tagSIZE *a4)
{
  __int64 SessionState; // rax
  unsigned int TextExtentW; // ebx
  _BYTE v11[64]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v12[10]; // [rsp+70h] [rbp-58h] BYREF

  SessionState = W32GetSessionState(a1, (_DWORD)a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v11,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  TextExtentW = 0;
  if ( v11[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v12, a1);
    if ( v12[0] )
    {
      TextExtentW = GrepGetTextExtentW((struct UDCOBJ *)v12, a2, a3, a4, 1, 1024);
    }
    DCOBJ::~DCOBJ((DCOBJ *)v12);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v11);
    return TextExtentW;
  }
  else
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v11);
    return 0LL;
  }
}
