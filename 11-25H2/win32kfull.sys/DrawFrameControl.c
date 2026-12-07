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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  UINT v14; // ecx
  unsigned int v15; // edi
  __int16 v16; // r9
  LONG v17; // r12d
  __int64 v18; // r12
  __int16 CaptionChar; // r9
  __int16 v20; // r8
  __int64 left; // rcx
  __int64 top; // rdx
  int v24; // eax
  int v25; // eax
  RECT v26; // [rsp+30h] [rbp-69h] BYREF
  HFONT v27; // [rsp+40h] [rbp-59h]
  _DWORD v28[4]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v29; // [rsp+58h] [rbp-41h]
  struct tagLOGFONTW v30; // [rsp+60h] [rbp-39h] BYREF
  int v32; // [rsp+110h] [rbp+77h]
  int v33; // [rsp+118h] [rbp+7Fh]

  v32 = 0;
  v26 = *lprc;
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
  UserSessionState = W32GetUserSessionState(v12, v11);
  v14 = uState | 0x8000;
  if ( *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 6996LL) != 1 )
  {
    v14 = uState;
  }
  v15 = v14 | 0x4000;
  if ( (v14 & 0x8000) == 0 )
  {
    v15 = v14;
  }
  if ( uType != 2 && uType != 5 && (uType != 4 || (v15 & 0x10) != 0) && (uType != 3 || (v15 & 0x18) == 0) )
  {
    v16 = 12288;
    if ( uType == 3 )
    {
      v16 = 0x2000;
    }
    DrawPushButton((Gre::Base *)hdc, &v26, v15, v15 & 0xC000 | v16);
    if ( (v15 & 0x2000) != 0 )
    {
      *lprc = v26;
    }
    v32 = 1;
  }
  v33 = GreSetBkMode((Gre::Base *)hdc, 1);
  if ( v33 )
  {
    v17 = v26.right - v26.left;
    if ( v26.right - v26.left >= v26.bottom - v26.top )
    {
      v17 = v26.bottom - v26.top;
    }
    if ( v17 > 0 )
    {
      memset_0(&v30, 0, sizeof(v30));
      v30.lfHeight = v17;
      v30.lfWeight = 400;
      wcscpy(v30.lfFaceName, L"Marlett");
      v30.lfCharSet = 2;
      v18 = UserCreateFontIndirectW(&v30);
      v27 = GreSelectFont((Gre::Base *)hdc, v18);
      if ( v32 )
      {
        if ( uType == 1 )
        {
          CaptionChar = GetCaptionChar(v15);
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
          CaptionChar = (v15 & 2) != 0 ? 52 : 54;
          if ( (v15 & 1) == 0 )
          {
            CaptionChar = (v15 & 2) != 0 ? 51 : 53;
          }
        }
        v20 = v15;
      }
      else
      {
        if ( uType != 2 && uType != 5 )
        {
          if ( uType == 4 )
          {
            DrawBox((Gre::Base *)hdc, &v26, v15);
          }
          else
          {
            DrawGrip((Gre::Base *)hdc, lprc, v15);
          }
LABEL_24:
          if ( v9 )
          {
            GreSetGraphicsMode((__int64)hdc, v9);
            GreSetTextAlign((__int64)hdc, TextAlign);
          }
          GreSetBkMode((Gre::Base *)hdc, v33);
          GreSelectFont((Gre::Base *)hdc, (__int64)v27);
          GreDeleteObject(v18);
          return v8;
        }
        if ( (v15 & 0x18) == 0 )
        {
          DrawMenuMark((Gre::Base *)hdc, &v26, uType, v15);
          goto LABEL_24;
        }
        if ( (v15 & 0x800) == 0 )
        {
          left = (unsigned int)lprc->left;
          top = (unsigned int)lprc->top;
          v24 = lprc->right - left;
          v28[0] = lprc->left;
          v28[2] = v24;
          v25 = lprc->bottom - top;
          v28[1] = top;
          v28[3] = v25;
          v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(left, top) + 21056) + 4728LL);
          GrePolyPatBlt((Gre::Base *)hdc, 15728673, (struct _POLYPATBLT *)v28, 1);
        }
        v20 = v15 & 0x1100 | (((v15 >> 3) & 1) == 0);
        CaptionChar = (((v15 >> 3) & 1) == 0) + 53;
      }
      DrawIt((Gre::Base *)hdc, &v26, v20, CaptionChar);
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
