/*
 * XREFs of ?CustomDrawText@CHyperlinkPropertyControl@@UEAAJPEAUHDC__@@PEBGHPEAUtagRECT@@IH@Z
 * Callers:
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CHyperlinkPropertyControl::CustomDrawText(
        CHyperlinkPropertyControl *this,
        HDC a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct tagRECT *lprc,
        unsigned int a6,
        int a7)
{
  COLORREF TextColor; // eax
  COLORREF v11; // edx
  __int64 format; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+28h] [rbp-10h]

  if ( (*((_DWORD *)this - 46) & 0x100) != 0 )
  {
    if ( a7 )
    {
      TextColor = GetTextColor(a2);
    }
    else
    {
      TextColor = *((_DWORD *)this - 34);
      if ( TextColor == -1879048193 )
      {
        TextColor = 0;
      }
    }
    LODWORD(v14) = TextColor;
    LODWORD(format) = a6 | 0x8000;
    DUIDrawShadowText((__int64)a2, (__int64)a3, a4, (__int64)lprc, format, v14);
  }
  else
  {
    if ( !a7 )
    {
      v11 = *((_DWORD *)this - 34);
      if ( v11 == -1879048193 )
      {
        v11 = 0;
      }
      SetTextColor(a2, v11);
    }
    DrawTextW(a2, a3, a4, lprc, a6 | 0x8000);
  }
  return 0LL;
}
