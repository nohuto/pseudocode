/*
 * XREFs of DrawFrameControl
 * Callers:
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     CreateGlobalDpiBitmapStrip
 *     MNDrawArrow
 * Callees:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawGrip@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawIt@@YAHPEAUHDC__@@PEAUtagRECT@@IG@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 *     ?GetCaptionChar@@YAGI@Z
 *     ?UserCreateFontIndirectW@@YAPEAUHFONT__@@PEAUtagLOGFONTW@@@Z
 *     DrawPushButton
 *     GreGetLayout
 *     GreGetTextAlign
 *     GrePolyPatBlt
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetGraphicsMode
 *     GreSetTextAlign
 *     memset_0
 */

BOOL DrawFrameControl(HDC hdc, LPRECT lprc, UINT uType, UINT uState)
{
  BOOL v8; // esi
  int v9; // r15d
  int TextAlign; // r13d
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  UINT v13; // ecx
  unsigned int v14; // edi
  __int16 v15; // r9
  LONG v16; // r12d
  __int64 v17; // r12
  __int16 CaptionChar; // r9
  __int16 v19; // r8
  __int64 left; // rcx
  LONG top; // edx
  int v23; // eax
  int v24; // eax
  RECT v25; // [rsp+30h] [rbp-69h] BYREF
  HFONT v26; // [rsp+40h] [rbp-59h]
  _DWORD v27[4]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v28; // [rsp+58h] [rbp-41h]
  struct tagLOGFONTW v29; // [rsp+60h] [rbp-39h] BYREF
  int v31; // [rsp+110h] [rbp+77h]
  int v32; // [rsp+118h] [rbp+7Fh]

  v31 = 0;
  v25 = *lprc;
  v8 = 1;
  v9 = 0;
  TextAlign = 0;
  if ( (GreGetLayout((Gre::Base *)hdc) & 1) != 0 )
  {
    v9 = GreSetGraphicsMode((__int64)hdc, 2);
    if ( v9 )
    {
      TextAlign = GreGetTextAlign((__int64)hdc);
      if ( (TextAlign & 6) != 6 )
      {
        GreSetTextAlign((__int64)hdc, TextAlign ^ 2);
      }
    }
  }
  UserSessionState = W32GetUserSessionState(v11);
  v13 = uState | 0x8000;
  if ( *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL) != 1 )
  {
    v13 = uState;
  }
  v14 = v13 | 0x4000;
  if ( (v13 & 0x8000) == 0 )
  {
    v14 = v13;
  }
  if ( uType != 2 && uType != 5 && (uType != 4 || (v14 & 0x10) != 0) && (uType != 3 || (v14 & 0x18) == 0) )
  {
    v15 = 12288;
    if ( uType == 3 )
    {
      v15 = 0x2000;
    }
    DrawPushButton((Gre::Base *)hdc, &v25, v14, v14 & 0xC000 | v15);
    if ( (v14 & 0x2000) != 0 )
    {
      *lprc = v25;
    }
    v31 = 1;
  }
  v32 = GreSetBkMode((Gre::Base *)hdc, 1);
  if ( v32 )
  {
    v16 = v25.right - v25.left;
    if ( v25.right - v25.left >= v25.bottom - v25.top )
    {
      v16 = v25.bottom - v25.top;
    }
    if ( v16 > 0 )
    {
      memset_0(&v29, 0, sizeof(v29));
      v29.lfHeight = v16;
      v29.lfWeight = 400;
      wcscpy(v29.lfFaceName, L"Marlett");
      v29.lfCharSet = 2;
      v17 = UserCreateFontIndirectW(&v29);
      v26 = GreSelectFont((Gre::Base *)hdc, v17);
      if ( v31 )
      {
        if ( uType == 1 )
        {
          CaptionChar = GetCaptionChar(v14);
        }
        else
        {
          if ( uType != 3 )
          {
            if ( uType != 4 )
            {
              v8 = 0;
            }
            goto LABEL_24;
          }
          CaptionChar = (v14 & 2) != 0 ? 52 : 54;
          if ( (v14 & 1) == 0 )
          {
            CaptionChar = (v14 & 2) != 0 ? 51 : 53;
          }
        }
        v19 = v14;
      }
      else
      {
        if ( uType != 2 && uType != 5 )
        {
          if ( uType == 4 )
          {
            DrawBox((Gre::Base *)hdc, &v25, v14);
          }
          else
          {
            DrawGrip((Gre::Base *)hdc, lprc, v14);
          }
LABEL_24:
          if ( v9 )
          {
            GreSetGraphicsMode((__int64)hdc, v9);
            GreSetTextAlign((__int64)hdc, TextAlign);
          }
          GreSetBkMode((Gre::Base *)hdc, v32);
          GreSelectFont((Gre::Base *)hdc, (__int64)v26);
          GreDeleteObject(v17);
          return v8;
        }
        if ( (v14 & 0x18) == 0 )
        {
          DrawMenuMark((Gre::Base *)hdc, &v25, uType, v14);
          goto LABEL_24;
        }
        if ( (v14 & 0x800) == 0 )
        {
          left = (unsigned int)lprc->left;
          top = lprc->top;
          v23 = lprc->right - left;
          v27[0] = lprc->left;
          v27[2] = v23;
          v24 = lprc->bottom - top;
          v27[1] = top;
          v27[3] = v24;
          v28 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(left) + 21056) + 4728LL);
          GrePolyPatBlt((Gre::Base *)hdc, 15728673, (struct _POLYPATBLT *)v27, 1);
        }
        v19 = v14 & 0x1100 | (((v14 >> 3) & 1) == 0);
        CaptionChar = (((v14 >> 3) & 1) == 0) + 53;
      }
      DrawIt((Gre::Base *)hdc, &v25, v19, CaptionChar);
      goto LABEL_24;
    }
  }
  if ( v9 )
  {
    GreSetGraphicsMode((__int64)hdc, v9);
    GreSetTextAlign((__int64)hdc, TextAlign);
  }
  return 0;
}
