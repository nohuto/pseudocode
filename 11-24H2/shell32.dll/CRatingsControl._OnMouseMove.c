/*
 * XREFs of ?_OnMouseMove@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetStarsFromPoint@CRatingsControl@@AEAAHHH@Z
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z
 *     __security_check_cookie
 */

void __fastcall CRatingsControl::_OnMouseMove(CRatingsControl *this, HWND a2, int a3, unsigned int a4)
{
  HWND v8; // rcx
  BOOL v9; // eax
  CRatingsControl *v10; // rcx
  unsigned int StarsFromPoint; // eax
  __int64 v12; // rdx
  LONG v13; // eax
  POINT *p_pt; // rdx
  POINT pt; // [rsp+20h] [rbp-58h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+28h] [rbp-50h] BYREF

  if ( a2 == GetCapture() )
  {
    ReleaseCapture();
  }
  if ( !*((_DWORD *)this + 67) )
  {
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = a2;
    *((_DWORD *)this + 67) = TrackMouseEvent(&EventTrack);
  }
  CRatingsControl::_SetDesiredState(this, 2, 2);
  if ( (*((_BYTE *)this + 232) & 2) == 0 )
  {
    v8 = (HWND)*((_QWORD *)this + 20);
    *(_OWORD *)&EventTrack.cbSize = 0LL;
    GetClientRect(v8, (LPRECT)&EventTrack);
    pt = (POINT)__PAIR64__(a4, a3);
    v9 = PtInRect((const RECT *)&EventTrack, (POINT)__PAIR64__(a4, a3));
    v10 = this;
    if ( v9 )
    {
      StarsFromPoint = CRatingsControl::_GetStarsFromPoint(this, a3);
      v12 = 5LL;
      if ( StarsFromPoint <= 5 )
      {
        v12 = StarsFromPoint;
      }
      v13 = dword_18068F230[v12];
      p_pt = &pt;
      pt.x = v13;
      v10 = this;
    }
    else
    {
      p_pt = (POINT *)((char *)this + 248);
    }
    CRatingsControl::_SetVisibleStars(v10, (const struct RatingValue *)p_pt);
  }
}
