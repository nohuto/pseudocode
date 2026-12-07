/*
 * XREFs of ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 * Callees:
 *     <none>
 */

__int64 __fastcall CALL_LPK(struct tagTHREADINFO *const a1)
{
  __int64 v1; // rdx
  unsigned int v2; // edi

  v1 = *(unsigned int *)(*((_QWORD *)a1 + 58) + 760LL);
  if ( (v1 & 0xF) == 0 )
  {
    return 0;
  }
  v2 = 1;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 1) != 0
    || a1 == *(struct tagTHREADINFO *const *)(W32GetUserSessionState(a1, v1) + 19840) )
  {
    return 0;
  }
  return v2;
}
