/*
 * XREFs of ?_OnLButtonUp@CRatingsControl@@AEAAXPEAUHWND__@@HHI@Z
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetStarsFromPoint@CRatingsControl@@AEAAHHH@Z
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRatingsControl::_OnLButtonUp(CRatingsControl *this, HWND hWnd, LONG a3, LONG a4)
{
  bool v7; // zf
  unsigned int StarsFromPoint; // eax
  int v9; // ecx
  __int64 v10; // rcx
  POINT pt; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  Rect = 0LL;
  GetClientRect(hWnd, &Rect);
  v7 = *((_DWORD *)this + 66) == 0;
  pt.x = a3;
  pt.y = a4;
  if ( !v7 )
  {
    ReleaseCapture();
    if ( PtInRect(&Rect, pt) )
    {
      if ( (*((_BYTE *)this + 232) & 2) == 0 )
      {
        if ( (*((_BYTE *)this + 284) & 6) != 0 )
        {
          StarsFromPoint = CRatingsControl::_GetStarsFromPoint(this, a3);
          v9 = 5;
          if ( StarsFromPoint <= 5 )
          {
            v9 = StarsFromPoint;
          }
          pt.x = dword_1806A78C0[v9];
          CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&pt);
          if ( !(unsigned int)CRatingsControl::_SetStars(this, (const struct RatingValue *)&pt) )
          {
            v10 = *((_QWORD *)this + 11);
            *((_DWORD *)this + 63) = *((_DWORD *)this + 62);
            if ( v10 )
            {
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
            }
          }
        }
        else
        {
          CRatingsControl::_SetDesiredState(this, 6, 6);
        }
      }
    }
  }
}
