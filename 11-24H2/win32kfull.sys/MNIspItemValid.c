/*
 * XREFs of MNIspItemValid
 * Callers:
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxDrawState
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNCompute
 *     xxxMNDoubleClick
 *     xxxMNInvertItem
 *     xxxMNOpenHierarchy
 *     xxxMNUpdateShownMenu
 *     xxxRealDrawMenuItem
 * Callees:
 *     <none>
 */

bool __fastcall MNIspItemValid(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdx

  v2 = a2 - *(_QWORD *)(a1 + 88);
  if ( (v2 & 0x8000000000000000uLL) != 0LL
    || v2 >= 96 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 40) + 44LL)
    || (v3 = v2 / 0x60, v2 != 96 * (v2 / 0x60)) )
  {
    LODWORD(v3) = -1;
  }
  return (_DWORD)v3 != -1;
}
