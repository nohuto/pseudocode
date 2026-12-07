/*
 * XREFs of xxxDrawCaptionTemp
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     NtUserDrawCaption
 *     NtUserDrawCaptionTemp
 *     xxxDrawCaptionBar
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTextMetricsW
 *     _HasCaptionIcon
 *     DrawTextExWorker
 *     FillRect
 *     GetDpiMetricsForCurrentThread
 *     GetDpiServerInfoForCurrentThread
 *     GreExtTextOutW
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreGetTextExtentW
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetTextColor
 *     TextCopy
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxGetWindowText
 */

__int64 __fastcall xxxDrawCaptionTemp(
        struct tagWND *a1,
        Gre::Base *a2,
        struct tagRECT *a3,
        HFONT a4,
        struct tagCURSOR *a5,
        __int64 a6,
        __int16 a7)
{
  LONG left; // eax
  __int64 v9; // rcx
  struct tagCURSOR *WindowSmIcon; // r13
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // r15d
  HBRUSH v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int128 *v21; // rbx
  int WindowText; // eax
  __int64 v23; // r15
  __int16 v24; // cx
  int v25; // ecx
  int v26; // r13d
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  __m128i *v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v34; // rcx
  int TextAlign; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  HBRUSH v38; // rax
  LONG cx; // ebx
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v41; // rcx
  int v42; // edx
  int v43; // eax
  int v44; // edx
  __int64 DpiServerInfoForCurrentThread; // rax
  unsigned int Layout; // eax
  unsigned int v47; // ebx
  int v48; // r15d
  __int64 v49; // rcx
  __int64 v50; // rcx
  int v51; // ebx
  __int64 v52; // rcx
  int v53; // ebx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  struct _LARGE_UNICODE_STRING *StrName; // rax
  __int64 UserSessionState; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  int v64; // eax
  int v65; // edx
  WCHAR *SourceString; // [rsp+28h] [rbp-D8h]
  WCHAR *SourceStringa; // [rsp+28h] [rbp-D8h]
  int v68; // [rsp+40h] [rbp-C0h]
  HBRUSH v69; // [rsp+48h] [rbp-B8h]
  int v70; // [rsp+50h] [rbp-B0h]
  int v71; // [rsp+54h] [rbp-ACh]
  unsigned int v72; // [rsp+58h] [rbp-A8h]
  struct tagDRAWTEXTPARAMS v73; // [rsp+60h] [rbp-A0h] BYREF
  HFONT v74; // [rsp+78h] [rbp-88h]
  int v75; // [rsp+80h] [rbp-80h]
  int v76; // [rsp+84h] [rbp-7Ch]
  int v77; // [rsp+88h] [rbp-78h]
  struct tagSIZE v78; // [rsp+90h] [rbp-70h] BYREF
  struct tagTHREADINFO *v79; // [rsp+98h] [rbp-68h]
  __int128 v80; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v81[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-20h]
  int v83; // [rsp+E8h] [rbp-18h]
  char v84[512]; // [rsp+F0h] [rbp-10h] BYREF

  left = a3->left;
  v9 = a6;
  WindowSmIcon = a5;
  *(_QWORD *)&v73.cbSize = a6;
  v74 = a4;
  v72 = 1;
  v70 = 0;
  v78 = 0LL;
  v71 = 0;
  if ( a3->right <= left )
  {
    return 0LL;
  }
  if ( a1
    && !a5
    && (unsigned int)HasCaptionIcon((__int64)a1)
    && (a7 & 2) == 0
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0 )
  {
    WindowSmIcon = GetWindowSmIcon(a1);
  }
  v68 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 4572LL);
  v13 = a7 & 0x10;
  v75 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( (a7 & 0x10) != 0 )
    {
      v49 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
      if ( *(_WORD *)(v49 + 6996) >= 8u )
      {
        v50 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056);
        v51 = *(_DWORD *)(v50 + 4648);
        v49 = *(_QWORD *)(W32GetUserSessionState(v50) + 21056);
        if ( v51 == *(_DWORD *)(v49 + 4568) )
        {
          v52 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056);
          v53 = *(_DWORD *)(v52 + 4648);
          v49 = *(_QWORD *)(W32GetUserSessionState(v52) + 21056);
          if ( v53 != *(_DWORD *)(v49 + 4588) )
          {
            v54 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056);
            v15 = *(_DWORD *)(v54 + 4640);
            v55 = *(_QWORD *)(W32GetUserSessionState(v54) + 21056);
            v17 = *(_DWORD *)(v55 + 4648);
            v18 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v55) + 21056) + 4856LL);
            goto LABEL_11;
          }
        }
      }
      v56 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056);
      v15 = *(_DWORD *)(v56 + 4628);
      v57 = *(_QWORD *)(W32GetUserSessionState(v56) + 21056);
      v17 = *(_DWORD *)(v57 + 4648);
      v69 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v57) + 21056) + 4944LL);
LABEL_59:
      v68 = GreSetBkMode(a2, 1);
      goto LABEL_12;
    }
    v36 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
    v15 = *(_DWORD *)(v36 + 4604);
    v37 = *(_QWORD *)(W32GetUserSessionState(v36) + 21056);
    v17 = *(_DWORD *)(v37 + 4576);
    v38 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v37) + 21056) + 4712LL);
LABEL_57:
    v69 = v38;
    if ( (a7 & 0x20) == 0 )
    {
      goto LABEL_12;
    }
    v70 = 1;
    goto LABEL_59;
  }
  if ( (a7 & 0x10) == 0 )
  {
    v58 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
    v15 = *(_DWORD *)(v58 + 4644);
    v59 = *(_QWORD *)(W32GetUserSessionState(v58) + 21056);
    v17 = *(_DWORD *)(v59 + 4580);
    v38 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v59) + 21056) + 4720LL);
    goto LABEL_57;
  }
  v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
  v15 = *(_DWORD *)(v14 + 4640);
  v16 = *(_QWORD *)(W32GetUserSessionState(v14) + 21056);
  v17 = *(_DWORD *)(v16 + 4628);
  v18 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v16) + 21056) + 4816LL);
LABEL_11:
  v69 = v18;
LABEL_12:
  v76 = GreSetTextColor(a2, v15);
  v77 = GreSetBkColor(a2, v17);
  if ( WindowSmIcon && (a7 & 2) == 0 )
  {
    if ( (a7 & 4) != 0 )
    {
      Layout = GreGetLayout(a2);
      v47 = Layout;
      v48 = Layout & 1;
      if ( (Layout & 1) != 0 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, Layout | 8);
      }
      DrawCaptionIcon(a2, a3, WindowSmIcon, v69, a7);
      if ( v48 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, v47);
      }
    }
    else
    {
      v20 = (unsigned int)(a3->bottom - a3->top);
      a3->left += v20;
    }
  }
  if ( (a7 & 8) == 0 )
  {
    goto LABEL_38;
  }
  v80 = 0LL;
  v21 = *(__int128 **)&v73.cbSize;
  v79 = PtiCurrent(v20, v19);
  if ( !*(_QWORD *)&v73.cbSize )
  {
    if ( a1 )
    {
      if ( (a7 & 0x2000) == 0 )
      {
        WindowText = xxxGetWindowText(a1, v84);
LABEL_18:
        LODWORD(v23) = WindowText;
        v24 = 2 * WindowText;
LABEL_19:
        LOWORD(v80) = v24;
        v21 = &v80;
        WORD1(v80) = v24 + 2;
        *((_QWORD *)&v80 + 1) = v84;
        *(_QWORD *)&v73.cbSize = &v80;
        goto LABEL_20;
      }
      if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) )
      {
        *(_OWORD *)&v73.cbSize = 0LL;
        StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                    (struct tagWND *)((char *)a1 + 184),
                    (struct _LARGE_UNICODE_STRING *)&v73);
        WindowText = TextCopy((__int64)StrName, v84, 0xFFu);
        goto LABEL_18;
      }
    }
    *(_WORD *)v84 = 0;
    v24 = 0;
    LODWORD(v23) = 0;
    goto LABEL_19;
  }
  v34 = *(unsigned __int16 *)(*(_QWORD *)&v73.cbSize + 2LL) - 2LL;
  if ( v34 >= **(unsigned __int16 **)&v73.cbSize )
  {
    LOWORD(v34) = **(_WORD **)&v73.cbSize;
  }
  **(_WORD **)&v73.cbSize = v34;
  v23 = (unsigned __int16)v34 >> 1;
  *(_WORD *)(*((_QWORD *)v21 + 1) + 2 * v23) = 0;
LABEL_20:
  if ( v74 )
  {
    v82 = 0LL;
    v83 = 0;
    memset(v81, 0, sizeof(v81));
    v74 = GreSelectFont(a2, (__int64)v74);
    if ( (unsigned int)GetTextMetricsW((__int64)a2, (__int64)v81) )
    {
      v25 = v81[0];
    }
    else
    {
      v25 = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 40);
    }
    v26 = (a3->top + a3->bottom - v25) / 2;
  }
  else
  {
    if ( (a7 & 2) != 0 )
    {
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      v41 = *(_QWORD *)(DpiMetricsForCurrentThread + 40);
      v42 = *(_DWORD *)(DpiMetricsForCurrentThread + 52);
    }
    else
    {
      DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
      v41 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
      v42 = *(_DWORD *)(DpiServerInfoForCurrentThread + 20);
    }
    v26 = (a3->top + a3->bottom - v42) / 2;
    v74 = GreSelectFont(a2, v41);
  }
  if ( v70 )
  {
    FillCaptionGradient(a2, a3, v75);
  }
  else
  {
    FillRect((HDC)a2, a3, v69);
  }
  v28 = *(_QWORD *)(W32GetUserSessionState(v27) + 21056);
  if ( v69 == *(HBRUSH *)(v28 + 4944) )
  {
    UserSessionState = W32GetUserSessionState(v28);
    GreSetTextColor(a2, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4640LL));
    v63 = W32GetUserSessionState(v62);
    GreSetBkColor(a2, *(_DWORD *)(*(_QWORD *)(v63 + 21056) + 4636LL));
  }
  v29 = CALL_LPK(v79);
  v30 = (__m128i *)*((_QWORD *)v21 + 1);
  if ( v29 )
  {
    xxxClientGetTextExtentPointW(a2, (PCWSTR)v30, v23, &v78);
  }
  else
  {
    GreGetTextExtentW((__int64)a2, v30, v23, &v78);
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a2);
    v71 = GreSetTextAlign((__int64)a2, TextAlign | 0x100u);
  }
  if ( (a7 & 0x4000) != 0 )
  {
    goto LABEL_32;
  }
  cx = v78.cx;
  if ( (_DWORD)v23 && v78.cx > a3->right - a3->left - 2 )
  {
    v21 = *(__int128 **)&v73.cbSize;
LABEL_32:
    *(_QWORD *)&v73.iRightMargin = 0LL;
    *(_QWORD *)&v73.cbSize = 20LL;
    v73.iLeftMargin = 2;
    if ( (a7 & 0x4000) != 0 )
    {
      v31 = 34853;
    }
    else if ( !a1 || (v31 = 34854, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) == 0) )
    {
      v31 = 34852;
    }
    DrawTextExWorker((__int64)a2, *((__m128i **)v21 + 1), v23, a3, v31, &v73);
    v72 = 0;
    goto LABEL_35;
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) != 0 )
  {
    v64 = CALL_LPK(v79);
    v65 = a3->right - cx - 2;
    SourceStringa = *(WCHAR **)(*(_QWORD *)&v73.cbSize + 8LL);
    if ( v64 )
    {
      xxxClientExtTextOutW(a2, v65, v26, 4, a3, SourceStringa, v23);
    }
    else
    {
      GreExtTextOutW((__int64)a2, v65, v26, 4, &a3->left, SourceStringa, v23);
    }
LABEL_48:
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
    {
      GreSetTextAlign((__int64)a2, v71);
    }
    goto LABEL_36;
  }
  v43 = CALL_LPK(v79);
  v44 = a3->left + 2;
  SourceString = *(WCHAR **)(*(_QWORD *)&v73.cbSize + 8LL);
  if ( v43 )
  {
    xxxClientExtTextOutW(a2, v44, v26, 4, a3, SourceString, v23);
  }
  else
  {
    GreExtTextOutW((__int64)a2, v44, v26, 4, &a3->left, SourceString, v23);
  }
LABEL_35:
  if ( a1 )
  {
    goto LABEL_48;
  }
LABEL_36:
  if ( v74 )
  {
    GreSelectFont(a2, (__int64)v74);
  }
LABEL_38:
  GreSetTextColor(a2, v76);
  GreSetBkColor(a2, v77);
  if ( v69 == *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v32) + 21056) + 4944LL) )
  {
    GreSetBkMode(a2, v68);
  }
  return v72;
}
