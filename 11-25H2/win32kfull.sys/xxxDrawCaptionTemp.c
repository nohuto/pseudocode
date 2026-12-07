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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r15d
  __int64 v20; // rdx
  HBRUSH v21; // rax
  __int128 *v22; // rbx
  int WindowText; // eax
  __int64 v24; // r15
  __int16 v25; // cx
  int v26; // ecx
  int v27; // r13d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  __m128i *v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v38; // rcx
  int TextAlign; // eax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  HBRUSH v44; // rax
  LONG cx; // ebx
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v47; // rcx
  int v48; // edx
  int v49; // eax
  int v50; // edx
  __int64 DpiServerInfoForCurrentThread; // rax
  unsigned int Layout; // eax
  unsigned int v53; // ebx
  int v54; // r15d
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // ebx
  __int64 v59; // rdx
  __int64 v60; // rcx
  int v61; // ebx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  struct _LARGE_UNICODE_STRING *StrName; // rax
  __int64 UserSessionState; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  int v80; // eax
  int v81; // edx
  WCHAR *SourceString; // [rsp+28h] [rbp-D8h]
  WCHAR *SourceStringa; // [rsp+28h] [rbp-D8h]
  int v84; // [rsp+40h] [rbp-C0h]
  HBRUSH v85; // [rsp+48h] [rbp-B8h]
  int v86; // [rsp+50h] [rbp-B0h]
  int v87; // [rsp+54h] [rbp-ACh]
  unsigned int v88; // [rsp+58h] [rbp-A8h]
  struct tagDRAWTEXTPARAMS v89; // [rsp+60h] [rbp-A0h] BYREF
  HFONT v90; // [rsp+78h] [rbp-88h]
  int v91; // [rsp+80h] [rbp-80h]
  int v92; // [rsp+84h] [rbp-7Ch]
  int v93; // [rsp+88h] [rbp-78h]
  struct tagSIZE v94; // [rsp+90h] [rbp-70h] BYREF
  struct tagTHREADINFO *v95; // [rsp+98h] [rbp-68h]
  __int128 v96; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v97[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v98; // [rsp+E0h] [rbp-20h]
  int v99; // [rsp+E8h] [rbp-18h]
  char v100[512]; // [rsp+F0h] [rbp-10h] BYREF

  left = a3->left;
  v9 = a6;
  WindowSmIcon = a5;
  *(_QWORD *)&v89.cbSize = a6;
  v90 = a4;
  v88 = 1;
  v86 = 0;
  v94 = 0LL;
  v87 = 0;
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
  v84 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, a2) + 21056) + 4572LL);
  v14 = a7 & 0x10;
  v91 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( (a7 & 0x10) != 0 )
    {
      v56 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
      if ( *(_WORD *)(v56 + 6996) >= 8u )
      {
        v57 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21056);
        v58 = *(_DWORD *)(v57 + 4648);
        v56 = *(_QWORD *)(W32GetUserSessionState(v57, v59) + 21056);
        if ( v58 == *(_DWORD *)(v56 + 4568) )
        {
          v60 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21056);
          v61 = *(_DWORD *)(v60 + 4648);
          v56 = *(_QWORD *)(W32GetUserSessionState(v60, v62) + 21056);
          if ( v61 != *(_DWORD *)(v56 + 4588) )
          {
            v63 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21056);
            v16 = *(_DWORD *)(v63 + 4640);
            v65 = *(_QWORD *)(W32GetUserSessionState(v63, v64) + 21056);
            v19 = *(_DWORD *)(v65 + 4648);
            v21 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v65, v66) + 21056) + 4856LL);
            goto LABEL_11;
          }
        }
      }
      v67 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 21056);
      v16 = *(_DWORD *)(v67 + 4628);
      v69 = *(_QWORD *)(W32GetUserSessionState(v67, v68) + 21056);
      v19 = *(_DWORD *)(v69 + 4648);
      v85 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v69, v70) + 21056) + 4944LL);
LABEL_59:
      v84 = GreSetBkMode(a2, 1);
      goto LABEL_12;
    }
    v40 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
    v16 = *(_DWORD *)(v40 + 4604);
    v42 = *(_QWORD *)(W32GetUserSessionState(v40, v41) + 21056);
    v19 = *(_DWORD *)(v42 + 4576);
    v44 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v42, v43) + 21056) + 4712LL);
LABEL_57:
    v85 = v44;
    if ( (a7 & 0x20) == 0 )
    {
      goto LABEL_12;
    }
    v86 = 1;
    goto LABEL_59;
  }
  if ( (a7 & 0x10) == 0 )
  {
    v71 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
    v16 = *(_DWORD *)(v71 + 4644);
    v73 = *(_QWORD *)(W32GetUserSessionState(v71, v72) + 21056);
    v19 = *(_DWORD *)(v73 + 4580);
    v44 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v73, v74) + 21056) + 4720LL);
    goto LABEL_57;
  }
  v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21056);
  v16 = *(_DWORD *)(v15 + 4640);
  v18 = *(_QWORD *)(W32GetUserSessionState(v15, v17) + 21056);
  v19 = *(_DWORD *)(v18 + 4628);
  v21 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v18, v20) + 21056) + 4816LL);
LABEL_11:
  v85 = v21;
LABEL_12:
  v92 = GreSetTextColor(a2, v16);
  v93 = GreSetBkColor(a2, v19);
  if ( WindowSmIcon && (a7 & 2) == 0 )
  {
    if ( (a7 & 4) != 0 )
    {
      Layout = GreGetLayout(a2);
      v53 = Layout;
      v54 = Layout & 1;
      if ( (Layout & 1) != 0 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, Layout | 8);
      }
      DrawCaptionIcon(a2, a3, WindowSmIcon, v85, a7);
      if ( v54 )
      {
        GreSetLayout((__int64)a2, 0xFFFFFFFFLL, v53);
      }
    }
    else
    {
      a3->left += a3->bottom - a3->top;
    }
  }
  if ( (a7 & 8) == 0 )
  {
    goto LABEL_38;
  }
  v96 = 0LL;
  v22 = *(__int128 **)&v89.cbSize;
  v95 = PtiCurrent();
  if ( !*(_QWORD *)&v89.cbSize )
  {
    if ( a1 )
    {
      if ( (a7 & 0x2000) == 0 )
      {
        WindowText = xxxGetWindowText(a1, v100);
LABEL_18:
        LODWORD(v24) = WindowText;
        v25 = 2 * WindowText;
LABEL_19:
        LOWORD(v96) = v25;
        v22 = &v96;
        WORD1(v96) = v25 + 2;
        *((_QWORD *)&v96 + 1) = v100;
        *(_QWORD *)&v89.cbSize = &v96;
        goto LABEL_20;
      }
      if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) )
      {
        *(_OWORD *)&v89.cbSize = 0LL;
        StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                    (struct tagWND *)((char *)a1 + 184),
                    (struct _LARGE_UNICODE_STRING *)&v89);
        WindowText = TextCopy((__int64)StrName, v100, 0xFFu);
        goto LABEL_18;
      }
    }
    *(_WORD *)v100 = 0;
    v25 = 0;
    LODWORD(v24) = 0;
    goto LABEL_19;
  }
  v38 = *(unsigned __int16 *)(*(_QWORD *)&v89.cbSize + 2LL) - 2LL;
  if ( v38 >= **(unsigned __int16 **)&v89.cbSize )
  {
    LOWORD(v38) = **(_WORD **)&v89.cbSize;
  }
  **(_WORD **)&v89.cbSize = v38;
  v24 = (unsigned __int16)v38 >> 1;
  *(_WORD *)(*((_QWORD *)v22 + 1) + 2 * v24) = 0;
LABEL_20:
  if ( v90 )
  {
    v98 = 0LL;
    v99 = 0;
    memset(v97, 0, sizeof(v97));
    v90 = GreSelectFont(a2, (__int64)v90);
    if ( (unsigned int)GetTextMetricsW((__int64)a2, (__int64)v97) )
    {
      v26 = v97[0];
    }
    else
    {
      v26 = *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 40);
    }
    v27 = (a3->top + a3->bottom - v26) / 2;
  }
  else
  {
    if ( (a7 & 2) != 0 )
    {
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      v47 = *(_QWORD *)(DpiMetricsForCurrentThread + 40);
      v48 = *(_DWORD *)(DpiMetricsForCurrentThread + 52);
    }
    else
    {
      DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
      v47 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
      v48 = *(_DWORD *)(DpiServerInfoForCurrentThread + 20);
    }
    v27 = (a3->top + a3->bottom - v48) / 2;
    v90 = GreSelectFont(a2, v47);
  }
  if ( v86 )
  {
    FillCaptionGradient(a2, a3, v91);
  }
  else
  {
    FillRect((HDC)a2, a3, v85);
  }
  v31 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056);
  if ( v85 == *(HBRUSH *)(v31 + 4944) )
  {
    UserSessionState = W32GetUserSessionState(v31, v30);
    GreSetTextColor(a2, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4640LL));
    v79 = W32GetUserSessionState(v78, v77);
    GreSetBkColor(a2, *(_DWORD *)(*(_QWORD *)(v79 + 21056) + 4636LL));
  }
  v32 = CALL_LPK(v95);
  v33 = (__m128i *)*((_QWORD *)v22 + 1);
  if ( v32 )
  {
    xxxClientGetTextExtentPointW(a2, (PCWSTR)v33, v24, &v94);
  }
  else
  {
    GreGetTextExtentW((__int64)a2, v33, v24, &v94);
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a2);
    v87 = GreSetTextAlign((__int64)a2, TextAlign | 0x100u);
  }
  if ( (a7 & 0x4000) != 0 )
  {
    goto LABEL_32;
  }
  cx = v94.cx;
  if ( (_DWORD)v24 && v94.cx > a3->right - a3->left - 2 )
  {
    v22 = *(__int128 **)&v89.cbSize;
LABEL_32:
    *(_QWORD *)&v89.iRightMargin = 0LL;
    *(_QWORD *)&v89.cbSize = 20LL;
    v89.iLeftMargin = 2;
    if ( (a7 & 0x4000) != 0 )
    {
      v34 = 34853;
    }
    else if ( !a1 || (v34 = 34854, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) == 0) )
    {
      v34 = 34852;
    }
    DrawTextExWorker(a2, *((__m128i **)v22 + 1), v24, a3, v34, &v89);
    v88 = 0;
    goto LABEL_35;
  }
  if ( a1 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x10) != 0 )
  {
    v80 = CALL_LPK(v95);
    v81 = a3->right - cx - 2;
    SourceStringa = *(WCHAR **)(*(_QWORD *)&v89.cbSize + 8LL);
    if ( v80 )
    {
      xxxClientExtTextOutW(a2, v81, v27, 4, a3, SourceStringa, v24);
    }
    else
    {
      GreExtTextOutW((__int64)a2, v81, v27, 4, &a3->left, SourceStringa, v24);
    }
LABEL_48:
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 0x20) != 0 )
    {
      GreSetTextAlign((__int64)a2, v87);
    }
    goto LABEL_36;
  }
  v49 = CALL_LPK(v95);
  v50 = a3->left + 2;
  SourceString = *(WCHAR **)(*(_QWORD *)&v89.cbSize + 8LL);
  if ( v49 )
  {
    xxxClientExtTextOutW(a2, v50, v27, 4, a3, SourceString, v24);
  }
  else
  {
    GreExtTextOutW((__int64)a2, v50, v27, 4, &a3->left, SourceString, v24);
  }
LABEL_35:
  if ( a1 )
  {
    goto LABEL_48;
  }
LABEL_36:
  if ( v90 )
  {
    GreSelectFont(a2, (__int64)v90);
  }
LABEL_38:
  GreSetTextColor(a2, v92);
  GreSetBkColor(a2, v93);
  if ( v85 == *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v36, v35) + 21056) + 4944LL) )
  {
    GreSetBkMode(a2, v84);
  }
  return v88;
}
