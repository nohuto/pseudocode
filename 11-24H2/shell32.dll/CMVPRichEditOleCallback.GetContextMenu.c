/*
 * XREFs of ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableMenuItem@CMVPRichEditOleCallback@@AEAAXPEAUHMENU__@@HH@Z
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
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
  HWND *v10; // rcx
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
      v10 = (HWND *)*((_QWORD *)this + 1);
      v11 = v10[44];
      v29 = 0LL;
      CMVPEditControl::_GetCharacterSelRange(v10, &v29);
      WindowTextLengthW = GetWindowTextLengthW(v11);
      if ( !a2 )
      {
        goto LABEL_7;
      }
      v13 = 1;
      if ( v29.cpMax < WindowTextLengthW )
      {
        WindowTextLengthW = v29.cpMax;
      }
      if ( WindowTextLengthW - v29.cpMin <= 0 )
      {
LABEL_7:
        v13 = 0;
      }
      if ( (a2 & 0xA) == 0 )
      {
        RemoveMenu(v9, 0x190u, 0);
      }
      v14 = SendMessageW(v11, 0xC6u, 0LL, 0LL);
      CMVPRichEditOleCallback::_EnableMenuItem(v15, v9, 0x304u, v14);
      if ( !v13 || (WindowLongW = GetWindowLongW(v11, -16), v18 = 1, (WindowLongW & 0x800) != 0) )
      {
        v18 = 0;
      }
      CMVPRichEditOleCallback::_EnableMenuItem(v16, v9, 0x300u, v18);
      CMVPRichEditOleCallback::_EnableMenuItem(v19, v9, 0x301u, v13);
      if ( !SendMessageW(v11, 0x432u, 0LL, 0LL) || (v21 = GetWindowLongW(v11, -16), v22 = 1, (v21 & 0x800) != 0) )
      {
        v22 = 0;
      }
      CMVPRichEditOleCallback::_EnableMenuItem(v20, v9, 0x302u, v22);
      if ( !v13 || (v24 = GetWindowLongW(v11, -16), v25 = 1, (v24 & 0x800) != 0) )
      {
        v25 = 0;
      }
      CMVPRichEditOleCallback::_EnableMenuItem(v23, v9, 0x303u, v25);
      if ( GetWindowTextLengthW(v11) <= 0 || v29.cpMin <= 0 && (v27 = GetWindowTextLengthW(v11), v29.cpMax > v27) )
      {
        v5 = 0;
      }
      CMVPRichEditOleCallback::_EnableMenuItem(v26, v9, 0xB1u, v5);
      _SHPrettyMenu(v9);
      v8 = 0;
      *a5 = v9;
    }
  }
  return v8;
}
