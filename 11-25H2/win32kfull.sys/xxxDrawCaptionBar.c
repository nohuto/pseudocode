/*
 * XREFs of xxxDrawCaptionBar
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxRealDefWindowProc
 *     xxxRedrawTitle
 * Callees:
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 *     __security_check_cookie
 *     AreUserModeMenusEnabled
 *     BitBltSysBmp
 *     DrawEdge
 *     DrawFrame
 *     GetAppCompatFlags2
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     GetRect
 *     GetResizeBorderWidthForDpi
 *     GetWindowBorders
 *     GetWindowDpiLastNotify
 *     GetWindowFrameMetricForDpi
 *     GreBitBltInternal
 *     GrePatBlt
 *     GrePolyPatBlt
 *     IS_UI_LANGID
 *     IsVisible
 *     PrepareHDCBITSBitmap
 *     SetOrClrWF
 *     xxxDrawCaptionTemp
 *     xxxMNCanClose
 */

char __fastcall xxxDrawCaptionBar(struct tagWND *a1, Gre::Base *a2, __int16 a3)
{
  char v3; // bl
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // ecx
  __int16 WindowDpiLastNotify; // ax
  __int64 v16; // rax
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v19; // rcx
  char v20; // dl
  int v21; // r12d
  char v22; // al
  UINT DpiForSystem; // eax
  UINT v24; // eax
  __int64 v25; // rcx
  int WindowFrameMetricForDpi; // r8d
  UINT v27; // r8d
  __int64 v28; // rdx
  __int64 v29; // rdx
  UINT v30; // eax
  __int64 v31; // rdx
  int v32; // ebx
  int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // rcx
  UINT v36; // eax
  int DpiDependentMetric; // eax
  __int64 v38; // rdx
  UINT v39; // eax
  int v40; // r15d
  UINT v41; // eax
  int v42; // ebx
  UINT v43; // eax
  int v44; // eax
  LONG v45; // edx
  int v46; // eax
  int v47; // r15d
  int v48; // ecx
  int v49; // edx
  int v50; // eax
  __int64 v51; // r12
  __int16 *OemBitmapInfoForDpi; // r15
  __int64 v53; // rdx
  __int64 v54; // rcx
  BOOL v55; // ecx
  int v57; // [rsp+20h] [rbp-99h]
  unsigned __int16 v58; // [rsp+60h] [rbp-59h]
  int v59; // [rsp+64h] [rbp-55h]
  int v60; // [rsp+64h] [rbp-55h]
  int v61; // [rsp+64h] [rbp-55h]
  int v62; // [rsp+68h] [rbp-51h]
  int v64; // [rsp+70h] [rbp-49h]
  __int16 v65; // [rsp+74h] [rbp-45h]
  __int64 v66; // [rsp+78h] [rbp-41h]
  __int64 v67; // [rsp+80h] [rbp-39h]
  __int64 v68; // [rsp+88h] [rbp-31h]
  LONG left; // [rsp+90h] [rbp-29h] BYREF
  int v70; // [rsp+94h] [rbp-25h]
  int v71; // [rsp+98h] [rbp-21h]
  int v72; // [rsp+9Ch] [rbp-1Dh]
  __int64 v73; // [rsp+A0h] [rbp-19h]
  LONG right; // [rsp+A8h] [rbp-11h]
  int v75; // [rsp+ACh] [rbp-Dh]
  int v76; // [rsp+B0h] [rbp-9h]
  int v77; // [rsp+B4h] [rbp-5h]
  __int64 v78; // [rsp+B8h] [rbp-1h]
  tagRECT qrc; // [rsp+C0h] [rbp+7h] BYREF

  v62 = 0;
  v3 = a3;
  v68 = 0LL;
  qrc = 0LL;
  if ( (a3 & 0x800) == 0 )
  {
    LODWORD(v6) = IsVisible((__int64)a1);
    if ( !(_DWORD)v6 )
    {
      return v6;
    }
  }
  GetRect(a1, (__int64)&qrc, 34);
  if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 44456)
    || (v10 = *(_DWORD *)(W32GetUserSessionState(v10, v9) + 54356) & 0x80000010, (_DWORD)v10 != -2147483632) )
  {
    v65 = 0;
    v11 = v3 & 1;
    if ( (v3 & 1) != 0 )
    {
      v66 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056) + 4712LL);
      goto LABEL_13;
    }
    v65 = 0;
    v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056) + 4720LL);
  }
  else
  {
    v11 = v3 & 1;
    if ( (v3 & 1) != 0 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056) + 4912LL);
    }
    else
    {
      v12 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056) + 4920LL);
    }
    v65 = 1;
  }
  v66 = v12;
LABEL_13:
  v13 = *((_QWORD *)a1 + 5);
  v14 = *(_DWORD *)(v13 + 288) & 0xF;
  if ( v14 == 3 )
  {
    v58 = (*(_DWORD *)(v13 + 288) >> 8) & 0x1FF;
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v13 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
LABEL_21:
    v58 = WindowDpiLastNotify;
    goto LABEL_23;
  }
  if ( !v14 )
  {
    v16 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL);
    if ( v16 )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(v16 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
        goto LABEL_21;
      }
    }
  }
  v58 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
LABEL_23:
  if ( AreUserModeMenusEnabled() )
  {
    v18 = 16 * !Menus::xxxMNCanClose(a1, v17);
  }
  else
  {
    v18 = 0;
    if ( !(unsigned int)xxxMNCanClose(a1, v17) )
    {
      v18 = 16;
    }
  }
  v19 = *((_QWORD *)a1 + 5);
  v20 = *(_BYTE *)(v19 + 30);
  v21 = 8;
  v22 = *(_BYTE *)(v19 + 31);
  if ( (v20 & 1) != 0 )
  {
    if ( (v22 & 1) != 0 )
    {
      v18 |= 2u;
    }
  }
  else
  {
    v18 |= 8u;
  }
  if ( (v20 & 2) != 0 )
  {
    if ( (v22 & 0x20) != 0 )
    {
      v18 |= 1u;
      goto LABEL_33;
    }
  }
  else
  {
    v18 |= 4u;
    if ( (v22 & 0x20) != 0 )
    {
LABEL_33:
      if ( a3 < 0 )
      {
        DrawEdge((HDC)a2, &qrc, 5u, 0x200Fu);
        DrawFrame(a2, &qrc.left, 1, 120);
        ++qrc.left;
        --qrc.right;
        ++qrc.top;
      }
      else
      {
        qrc.left += 3;
        qrc.right -= 3;
        qrc.top += 3;
      }
      DpiForSystem = GetDpiForSystem();
      qrc.bottom = qrc.top + GetDpiDependentMetric(13, DpiForSystem);
      v68 = GreSelectBrush((__int64)a2, v66);
      goto LABEL_63;
    }
  }
  if ( (*(_BYTE *)(v19 + 25) & 3) == 0 || (*(_BYTE *)(v19 + 20) & 8) != 0 )
  {
    v59 = 48;
    v67 = 4744LL;
  }
  else
  {
    v59 = 120;
    v67 = 4816LL;
  }
  if ( a3 < 0 )
  {
    v24 = GetDpiForSystem();
    WindowFrameMetricForDpi = GetWindowFrameMetricForDpi(v25, v24);
    v64 = WindowFrameMetricForDpi;
    v6 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v6 + 25) & 1) != 0 )
    {
      v27 = 5;
    }
    else
    {
      if ( (*(_BYTE *)(v6 + 26) & 2) == 0 )
      {
        goto LABEL_49;
      }
      v27 = 2;
    }
    LOBYTE(v6) = DrawEdge((HDC)a2, &qrc, v27, 0x200Fu);
    WindowFrameMetricForDpi = v64;
LABEL_49:
    v28 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v28 + 30) & 4) != 0
      || WindowFrameMetricForDpi > 0
      && (v29 = *(unsigned int *)(v28 + 28),
          LOBYTE(v6) = (v29 & 0x40000) == 0,
          (((v29 & 0xC00000) != 12582912) & (unsigned __int8)v6) == 0)
      && (LODWORD(v6) = GetAppCompatFlags2(39168LL, v29), (v6 & 0x30000000) == 0) )
    {
      v30 = GetDpiForSystem();
      v32 = v64 + GetResizeBorderWidthForDpi(v30, v31);
      LOBYTE(v6) = DrawFrame(a2, &qrc.left, v32, 8 * (v11 ^ 1u) + 80);
      v33 = -v32;
      qrc.left -= v33;
      qrc.right += v33;
      qrc.top -= v33;
      qrc.bottom += v33;
    }
    v34 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v34 + 30) & 0xC0) != 0 || (*(_BYTE *)(v34 + 24) & 1) != 0 )
    {
      LOBYTE(v6) = DrawFrame(a2, &qrc.left, 1, v59);
      ++qrc.left;
      --qrc.right;
      ++qrc.top;
      --qrc.bottom;
    }
    goto LABEL_58;
  }
  LODWORD(v6) = -(int)GetWindowBorders(*(_DWORD *)(v19 + 28), *(_DWORD *)(v19 + 24));
  qrc.left -= v6;
  qrc.right += v6;
  qrc.top -= v6;
  qrc.bottom += v6;
LABEL_58:
  v35 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v35 + 16) & 8) == 0 )
  {
    return v6;
  }
  if ( *(char *)(v35 + 24) >= 0 )
  {
    v39 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(13, v39);
  }
  else
  {
    v18 |= 0x20u;
    v36 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(24, v36);
    v62 = 41;
  }
  qrc.bottom = qrc.top + DpiDependentMetric;
  v70 = qrc.top + DpiDependentMetric;
  left = qrc.left;
  v71 = qrc.right - qrc.left;
  v72 = 1;
  v73 = *(_QWORD *)(v67 + *(_QWORD *)(W32GetUserSessionState((unsigned int)qrc.left, v38) + 21056));
  GrePolyPatBlt(a2, 15728673, (struct _POLYPATBLT *)&left, 1);
  GreSelectBrush((__int64)a2, v66);
LABEL_63:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) == 0 )
  {
    goto LABEL_102;
  }
  v40 = 1;
  v41 = GetDpiForSystem();
  v42 = GetDpiDependentMetric(12, v41);
  v43 = GetDpiForSystem();
  v44 = GetDpiDependentMetric(23, v43);
  v60 = v44;
  if ( (a3 & 0x1000) != 0 )
  {
    if ( v18 )
    {
      if ( v18 != 12 )
      {
        qrc.bottom -= 2;
        v57 = qrc.bottom - (qrc.top + 2);
        qrc.top += 2;
        qrc.right -= 2;
        GrePatBlt(a2, qrc.right, qrc.top, 2, v57, 15728673);
        v46 = v62;
        if ( (v18 & 0x10) != 0 )
        {
          v46 = v62 + 3;
          v62 += 3;
        }
        qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v46, v58) + 4);
        BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v62, 1);
        if ( (v18 & 0xC) != 12 && (v18 & 0x20) == 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          if ( (v18 & 2) != 0 )
          {
            v47 = 8;
          }
          else
          {
            v47 = (v18 & 8) != 0 ? 17 : 14;
          }
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v47, v58) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v47, 1);
          if ( (v18 & 1) == 0 )
          {
            v21 = (v18 & 4) != 0 ? 7 : 4;
          }
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v21, v58) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v21, 1);
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          v40 = 3;
        }
        if ( (v18 & 0x1C) != 0 && (v18 & 0x20) == 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(11, v58) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, 11, 1);
          ++v40;
        }
        v48 = qrc.top - 2;
        v49 = qrc.bottom + 2;
        left = qrc.right;
        right = qrc.right;
        qrc.top -= 2;
        if ( (v18 & 0x20) != 0 )
        {
          v42 = v60;
        }
        v73 = 0LL;
        v78 = 0LL;
        qrc.bottom += 2;
        v70 = v48;
        v72 = 2;
        v75 = v49 - 2;
        v71 = v42 * v40;
        v76 = v42 * v40;
        v77 = 2;
        GrePolyPatBlt(a2, 15728673, (struct _POLYPATBLT *)&left, 2);
        if ( v68 )
        {
          GreSelectBrush((__int64)a2, v68);
        }
        goto LABEL_102;
      }
      v50 = v42 + 2;
    }
    else
    {
      v50 = 3 * v42;
    }
    v61 = v50;
    v51 = PrepareHDCBITSBitmap(0LL);
    if ( v51 )
    {
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi((unsigned int)!(a3 & 1) + 39, v58);
      qrc.right -= v61;
      GreBitBltInternal(
        (__int64)a2,
        qrc.right,
        qrc.top,
        v61,
        OemBitmapInfoForDpi[3],
        v51,
        OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v61 - v42,
        OemBitmapInfoForDpi[1],
        0xCC0020u,
        0,
        0);
      if ( v18 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right += 2 - v42;
          GreBitBltInternal(
            (__int64)a2,
            qrc.right,
            qrc.top,
            v42,
            OemBitmapInfoForDpi[3],
            v51,
            OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v42,
            OemBitmapInfoForDpi[1],
            0xCC0020u,
            0,
            0);
          if ( ((unsigned int)IS_UI_LANGID()
             || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v54, v53) + 21056) + 7012LL) == 1037)
            && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
          {
            GreBitBltInternal(
              (__int64)a2,
              qrc.right - 2,
              qrc.top + 2,
              v42 - 4,
              OemBitmapInfoForDpi[3] - 4,
              v51,
              *OemBitmapInfoForDpi + OemBitmapInfoForDpi[2] - v42 + 2,
              OemBitmapInfoForDpi[1] + 2,
              0x80CC0020,
              0,
              0);
          }
        }
      }
    }
    goto LABEL_102;
  }
  if ( !v18 || (v18 & 0xC) != 12 && (v18 & 0x20) == 0 )
  {
    v45 = qrc.right;
    v40 = 3;
  }
  else
  {
    v45 = qrc.right - 2;
    qrc.right -= 2;
    if ( v18 == 12 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
      {
        v40 = 2;
      }
      goto LABEL_72;
    }
  }
  if ( (v18 & 0x20) == 0 )
  {
LABEL_72:
    v44 = v42;
  }
  qrc.right = v45 - v40 * v44;
LABEL_102:
  LOBYTE(v6) = a3;
  if ( (a3 & 0xC) != 0 )
  {
    v55 = xxxDrawCaptionTemp(a1, a2, &qrc, 0LL, 0LL, 0LL, a3 | (unsigned __int16)((32 * v65) | (v18 >> 4) & 2)) == 0;
    LOBYTE(v6) = SetOrClrWF(v55, a1, 0x708u, 1);
  }
  return v6;
}
