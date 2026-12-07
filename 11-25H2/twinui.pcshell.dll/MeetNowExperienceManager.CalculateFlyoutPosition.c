/*
 * XREFs of ?CalculateFlyoutPosition@MeetNowExperienceManager@@AEAAJUSize@Foundation@Windows@@UtagRECT@@PEAU5@@Z
 * Callers:
 *     ?PositionFlyout@MeetNowExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateClipRect@MeetNowExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall MeetNowExperienceManager::CalculateFlyoutPosition(const RECT *a1, SIZE a2, RECT *a3, tagRECT *a4)
{
  int v5; // eax
  RECT v7; // xmm0
  const char *v8; // r9
  int updated; // eax
  unsigned int v11; // esi
  LONG top; // r8d
  LONG v13; // eax
  LONG bottom; // r8d
  LONG v15; // eax
  SIZE v16; // [rsp+30h] [rbp-48h] BYREF
  POINT v17; // [rsp+38h] [rbp-40h] BYREF
  RECT v18; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a1[26].left + a1[26].right;
  v7 = *a3;
  v16 = a2;
  v17.x = v5 / 2;
  v17.y = (a1[26].top + a1[26].bottom) / 2;
  v18 = v7;
  v16.cx = (int)*(float *)&a2.cx;
  v16.cy = (int)*(float *)&a2.cy;
  if ( !CalculatePopupWindowPosition(&v17, &v16, 0x10054u, &v18, a4) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1A2,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
             v8);
  }
  updated = MeetNowExperienceManager::UpdateClipRect(a1);
  v11 = updated;
  if ( updated >= 0 )
  {
    top = a1[25].top;
    if ( a4->top >= top )
    {
      bottom = a1[25].bottom;
      if ( a4->bottom > bottom )
      {
        OffsetRect(a4, 0, bottom - a4->bottom);
        v15 = a1[25].top;
        if ( a4->top < v15 )
        {
          a4->top = v15;
        }
      }
    }
    else
    {
      OffsetRect(a4, 0, top - a4->top);
      v13 = a1[25].bottom;
      if ( a4->bottom > v13 )
      {
        a4->bottom = v13;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      420LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\meetnowexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
    return v11;
  }
}
