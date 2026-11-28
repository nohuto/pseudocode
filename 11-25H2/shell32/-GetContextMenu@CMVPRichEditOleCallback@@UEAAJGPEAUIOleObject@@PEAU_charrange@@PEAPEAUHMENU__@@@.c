/*
 * XREFs of ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z @ 0x18041A280
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18001355C (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1800CFF48 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnableMenuItem@CMVPRichEditOleCallback@@AEAAXPEAUHMENU__@@HH@Z @ 0x18041C868 (-_EnableMenuItem@CMVPRichEditOleCallback@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041CCF8 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPRichEditOleCallback::GetContextMenu(
        CMVPRichEditOleCallback *this,
        __int16 a2,
        struct IOleObject *a3,
        struct _charrange *a4,
        HMENU *a5)
{
  int v5; // edi
  unsigned int v8; // esi
  HMENU v9; // rbx
  CMVPEditControl *v10; // rcx
  HWND v11; // rsi
  LONG WindowTextLengthW; // eax
  int v13; // r14d
  int v14; // eax
  CMVPRichEditOleCallback *v15; // rcx
  CMVPRichEditOleCallback *v16; // rcx
  __int16 WindowLongW; // ax
  int v18; // r9d
  CMVPRichEditOleCallback *v19; // rcx
  CMVPRichEditOleCallback *v20; // rcx
  __int16 v21; // ax
  int v22; // r9d
  CMVPRichEditOleCallback *v23; // rcx
  __int16 v24; // ax
  int v25; // r9d
  CMVPRichEditOleCallback *v26; // rcx
  LONG v27; // eax
  struct _charrange v29; // [rsp+20h] [rbp-38h] BYREF

  v5 = 1;
  v8 = 1;
  if ( a2 >= 0 )
  {
    v8 = -2147024882;
    v9 = SHLoadPopupMenu(g_hinst, 0x18Au);
    if ( v9 )
    {
      v10 = (CMVPEditControl *)*((_QWORD *)this + 1);
      v11 = (HWND)*((_QWORD *)v10 + 44);
      v29 = 0LL;
      CMVPEditControl::_GetCharacterSelRange(v10, &v29);
      WindowTextLengthW = GetWindowTextLengthW(v11);
      if ( !a2 )
        goto LABEL_7;
      v13 = 1;
      if ( v29.cpMax < WindowTextLengthW )
        WindowTextLengthW = v29.cpMax;
      if ( WindowTextLengthW - v29.cpMin <= 0 )
LABEL_7:
        v13 = 0;
      if ( (a2 & 0xA) == 0 )
        RemoveMenu(v9, 0x190u, 0);
      v14 = SendMessageW(v11, 0xC6u, 0LL, 0LL);
      CMVPRichEditOleCallback::_EnableMenuItem(v15, v9, 772, v14);
      if ( !v13 || (WindowLongW = GetWindowLongW(v11, -16), v18 = 1, (WindowLongW & 0x800) != 0) )
        v18 = 0;
      CMVPRichEditOleCallback::_EnableMenuItem(v16, v9, 768, v18);
      CMVPRichEditOleCallback::_EnableMenuItem(v19, v9, 769, v13);
      if ( !SendMessageW(v11, 0x432u, 0LL, 0LL) || (v21 = GetWindowLongW(v11, -16), v22 = 1, (v21 & 0x800) != 0) )
        v22 = 0;
      CMVPRichEditOleCallback::_EnableMenuItem(v20, v9, 770, v22);
      if ( !v13 || (v24 = GetWindowLongW(v11, -16), v25 = 1, (v24 & 0x800) != 0) )
        v25 = 0;
      CMVPRichEditOleCallback::_EnableMenuItem(v23, v9, 771, v25);
      if ( GetWindowTextLengthW(v11) <= 0 || v29.cpMin <= 0 && (v27 = GetWindowTextLengthW(v11), v29.cpMax > v27) )
        v5 = 0;
      CMVPRichEditOleCallback::_EnableMenuItem(v26, v9, 177, v5);
      _SHPrettyMenu(v9);
      v8 = 0;
      *a5 = v9;
    }
  }
  return v8;
}
