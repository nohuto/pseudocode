/*
 * XREFs of ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 * Callers:
 *     DrawFrameControl
 * Callees:
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     ?GetCaptionChar@@YAGI@Z
 *     FillRect
 *     GreSetTextColor
 */

__int64 __fastcall DrawMenuMark(Gre::Base *a1, LPCRECT a2, int a3, char a4)
{
  LONG top; // edi
  int v7; // r10d
  int v8; // r11d
  int v9; // r9d
  _BOOL8 v12; // rcx
  int v13; // r12d
  unsigned int v14; // ebx
  __int64 UserSessionState; // rax
  int v16; // edi
  unsigned __int16 CaptionChar; // ax
  unsigned __int16 v19; // [rsp+70h] [rbp+18h] BYREF

  top = a2->top;
  v7 = a2->right - a2->left;
  v8 = a2->bottom - top;
  v9 = v7;
  if ( v7 >= v8 )
  {
    v9 = a2->bottom - top;
  }
  v12 = v7 > 11;
  v13 = a2->left + (a2->right - a2->left - v9) / 2 - v12;
  v14 = top + (v8 - v9) / 2;
  UserSessionState = W32GetUserSessionState(v12);
  FillRect((HDC)a1, a2, *(HBRUSH *)(UserSessionState + 44240));
  v16 = GreSetTextColor(a1, 0);
  if ( a3 == 2 )
  {
    if ( (a4 & 1) != 0 )
    {
      CaptionChar = 97;
    }
    else if ( (a4 & 2) != 0 )
    {
      CaptionChar = 104;
    }
    else if ( (a4 & 4) != 0 )
    {
      CaptionChar = 119;
    }
    else
    {
      CaptionChar = 56;
    }
  }
  else
  {
    CaptionChar = GetCaptionChar(a4);
  }
  v19 = CaptionChar;
  FlipUserTextOutW(a1, v13, v14, &v19);
  GreSetTextColor(a1, v16);
  return 1LL;
}
