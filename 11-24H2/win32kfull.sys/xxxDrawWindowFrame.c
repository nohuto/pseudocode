/*
 * XREFs of xxxDrawWindowFrame
 * Callers:
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ?xxxMenuBarDraw@Menus@@YAHPEAUtagWND@@PEAUHDC__@@HH@Z
 *     __security_check_cookie
 *     AreUserModeMenusEnabled
 *     DrawEdge
 *     DrawSize
 *     GetCaptionHeight
 *     GetRect
 *     GetWindowBorders
 *     IsVisible
 *     xxxDrawCaptionBar
 *     xxxDrawScrollBar
 *     xxxMenuBarDraw
 */

void __fastcall xxxDrawWindowFrame(struct tagWND *a1, Gre::Base *a2, __int16 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int16 v9; // r8
  int WindowBorders; // esi
  int v11; // r15d
  int v12; // eax
  _BYTE *v13; // rcx
  char v14; // dl
  __int16 v15; // r8
  LONG v16; // r15d
  __int64 v17; // rax
  char v18; // cl
  tagRECT qrc; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF

  v20 = 0LL;
  if ( (unsigned int)IsVisible((__int64)a1) )
  {
    v7 = *(_QWORD *)(v6 + 40);
    if ( (*(_BYTE *)(v7 + 17) & 0x81) != 1
      && (*(_QWORD *)(v7 + 88) != *(_QWORD *)(v7 + 104) || *(_QWORD *)(v7 + 96) != *(_QWORD *)(v7 + 112))
      && (*(_QWORD *)(v7 + 136) || (unsigned int)GreGetClipBox((__int64)a2, (__int64)&v20, 1LL) != 1) )
    {
      v8 = *((_QWORD *)a1 + 5);
      qrc = 0LL;
      if ( (*(_BYTE *)(v8 + 31) & 0x20) == 0 || (*(_BYTE *)(v8 + 17) & 1) != 0 )
      {
        WindowBorders = GetWindowBorders(*(_DWORD *)(v8 + 28), *(_DWORD *)(v8 + 24));
        GetRect(a1, (__int64)&qrc, 34);
        qrc.left += WindowBorders;
        v11 = qrc.top + WindowBorders;
        qrc.right -= WindowBorders;
        qrc.bottom -= WindowBorders;
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 1) != 0 && (a3 & 0x2000) == 0 )
        {
          if ( AreUserModeMenusEnabled() )
          {
            v12 = Menus::xxxMenuBarDraw(a1, (__int64)a2, WindowBorders, WindowBorders);
          }
          else
          {
            v12 = xxxMenuBarDraw(a1, a2, WindowBorders, WindowBorders);
          }
          v11 += v12;
        }
        v13 = (_BYTE *)*((_QWORD *)a1 + 5);
        v14 = v13[30];
        if ( (v14 & 0xC0) != 0
          || (v13[24] & 1) != 0
          || (v14 & 4) != 0
          || (v13[25] & 1) != 0
          || (v13[26] & 2) != 0 && (v13[17] & 1) == 0 )
        {
          v15 = a3 & 0x2000 | 0x900D;
          if ( (a3 & 1) == 0 )
          {
            v15 = a3 & 0x2000 | 0x900C;
          }
          xxxDrawCaptionBar(a1, a2, v15 | 0x800);
        }
        v16 = GetCaptionHeight((__int64)a1) + v11;
        v17 = *((_QWORD *)a1 + 5);
        qrc.top = v16;
        if ( (*(_BYTE *)(v17 + 20) & 0x10) != 0 )
        {
          WindowBorders += 2;
          DrawEdge((HDC)a2, &qrc, 0xAu, 0x200Fu);
        }
        v18 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL);
        if ( (v18 & 2) != 0 && (a3 & 0x2000) == 0 )
        {
          if ( (v18 & 4) != 0 )
          {
            DrawSize((__int64 *)a1, a2, WindowBorders, WindowBorders);
          }
          xxxDrawScrollBar(a1, a2, 1);
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 4) != 0 && (a3 & 0x2000) == 0 )
        {
          xxxDrawScrollBar(a1, a2, 0);
        }
      }
      else
      {
        v9 = ((*(_BYTE *)(v8 + 16) & 0x40 | 0x240300u) >> 6) | 0x2000;
        if ( (a3 & 0x2000) == 0 )
        {
          v9 = (*(_BYTE *)(v8 + 16) & 0x40 | 0x240300u) >> 6;
        }
        xxxDrawCaptionBar(a1, a2, v9);
      }
    }
  }
}
