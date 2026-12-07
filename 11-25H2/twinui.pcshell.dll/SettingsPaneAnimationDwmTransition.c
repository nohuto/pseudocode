/*
 * XREFs of ?SettingsPaneAnimationDwmTransition@@YAXPEAUHWND__@@_N@Z
 * Callers:
 *     ?_BeginCharmFlowTransitionRequest@CImmersiveApplicationTransitionHelper@@AEAAJPEAUHWND__@@0@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall SettingsPaneAnimationDwmTransition(HWND hWnd, char a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  tagRECT Rect; // [rsp+48h] [rbp+7h] BYREF
  tagRECT rc; // [rsp+58h] [rbp+17h] BYREF
  tagRECT v8; // [rsp+68h] [rbp+27h] BYREF
  tagRECT v9; // [rsp+78h] [rbp+37h] BYREF

  Rect = 0LL;
  GetWindowRect(hWnd, &Rect);
  v8 = Rect;
  v9 = Rect;
  rc = Rect;
  if ( (GetWindowLongPtrW(hWnd, -20) & 0x400000) != 0 )
  {
    v4 = Rect.left - Rect.right;
  }
  else
  {
    v4 = Rect.right - Rect.left;
  }
  OffsetRect(&rc, -rc.left, -rc.top);
  if ( a2 )
  {
    OffsetRect(&v8, v4, 0);
    v5 = 287309866LL;
  }
  else
  {
    OffsetRect(&v9, v4, 0);
    v5 = 813695018LL;
  }
  DwmpTransitionWindowWithRects(
    (__int64)hWnd,
    v5,
    (__int64)&rc,
    (__int64)&v8,
    (__int64)&rc,
    (__int64)&Rect,
    (__int64)&Rect);
}
