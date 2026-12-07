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
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // r15d
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // ecx
  __int16 WindowDpiLastNotify; // ax
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // edi
  __int64 v17; // rcx
  char v18; // dl
  int v19; // r12d
  char v20; // al
  UINT DpiForSystem; // eax
  UINT v22; // eax
  __int64 v23; // rcx
  int WindowFrameMetricForDpi; // r8d
  UINT v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rdx
  UINT v28; // eax
  __int64 v29; // rdx
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rcx
  UINT v34; // eax
  int DpiDependentMetric; // eax
  UINT v36; // eax
  int v37; // r15d
  UINT v38; // eax
  int v39; // ebx
  UINT v40; // eax
  int v41; // eax
  LONG v42; // edx
  int v43; // eax
  int v44; // r15d
  int v45; // ecx
  int v46; // edx
  int v47; // eax
  __int64 v48; // r12
  __int16 *OemBitmapInfoForDpi; // r15
  __int64 v50; // rcx
  BOOL v51; // ecx
  int v53; // [rsp+20h] [rbp-99h]
  unsigned __int16 v54; // [rsp+60h] [rbp-59h]
  int v55; // [rsp+64h] [rbp-55h]
  int v56; // [rsp+64h] [rbp-55h]
  int v57; // [rsp+64h] [rbp-55h]
  int v58; // [rsp+68h] [rbp-51h]
  int v60; // [rsp+70h] [rbp-49h]
  __int16 v61; // [rsp+74h] [rbp-45h]
  __int64 v62; // [rsp+78h] [rbp-41h]
  __int64 v63; // [rsp+80h] [rbp-39h]
  __int64 v64; // [rsp+88h] [rbp-31h]
  LONG left; // [rsp+90h] [rbp-29h] BYREF
  int v66; // [rsp+94h] [rbp-25h]
  int v67; // [rsp+98h] [rbp-21h]
  int v68; // [rsp+9Ch] [rbp-1Dh]
  __int64 v69; // [rsp+A0h] [rbp-19h]
  LONG right; // [rsp+A8h] [rbp-11h]
  int v71; // [rsp+ACh] [rbp-Dh]
  int v72; // [rsp+B0h] [rbp-9h]
  int v73; // [rsp+B4h] [rbp-5h]
  __int64 v74; // [rsp+B8h] [rbp-1h]
  tagRECT qrc; // [rsp+C0h] [rbp+7h] BYREF

  v58 = 0;
  v3 = a3;
  v64 = 0LL;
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
  if ( *(_DWORD *)(W32GetUserSessionState(v7) + 44456)
    || (v8 = *(_DWORD *)(W32GetUserSessionState(v8) + 54356) & 0x80000010, (_DWORD)v8 != -2147483632) )
  {
    v61 = 0;
    v9 = v3 & 1;
    if ( (v3 & 1) != 0 )
    {
      v62 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 4712LL);
      goto LABEL_13;
    }
    v61 = 0;
    v10 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 4720LL);
  }
  else
  {
    v9 = v3 & 1;
    if ( (v3 & 1) != 0 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 4912LL);
    }
    else
    {
      v10 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 4920LL);
    }
    v61 = 1;
  }
  v62 = v10;
LABEL_13:
  v11 = *((_QWORD *)a1 + 5);
  v12 = *(_DWORD *)(v11 + 288) & 0xF;
  if ( v12 == 3 )
  {
    v54 = (*(_DWORD *)(v11 + 288) >> 8) & 0x1FF;
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v11 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
LABEL_21:
    v54 = WindowDpiLastNotify;
    goto LABEL_23;
  }
  if ( !v12 )
  {
    v14 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL);
    if ( v14 )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(v14 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
        goto LABEL_21;
      }
    }
  }
  v54 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
LABEL_23:
  if ( AreUserModeMenusEnabled() )
  {
    v16 = 16 * !Menus::xxxMNCanClose(a1, v15);
  }
  else
  {
    v16 = 0;
    if ( !(unsigned int)xxxMNCanClose((__int64)a1, v15) )
    {
      v16 = 16;
    }
  }
  v17 = *((_QWORD *)a1 + 5);
  v18 = *(_BYTE *)(v17 + 30);
  v19 = 8;
  v20 = *(_BYTE *)(v17 + 31);
  if ( (v18 & 1) != 0 )
  {
    if ( (v20 & 1) != 0 )
    {
      v16 |= 2u;
    }
  }
  else
  {
    v16 |= 8u;
  }
  if ( (v18 & 2) != 0 )
  {
    if ( (v20 & 0x20) != 0 )
    {
      v16 |= 1u;
      goto LABEL_33;
    }
  }
  else
  {
    v16 |= 4u;
    if ( (v20 & 0x20) != 0 )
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
      v64 = GreSelectBrush((__int64)a2, v62);
      goto LABEL_63;
    }
  }
  if ( (*(_BYTE *)(v17 + 25) & 3) == 0 || (*(_BYTE *)(v17 + 20) & 8) != 0 )
  {
    v55 = 48;
    v63 = 4744LL;
  }
  else
  {
    v55 = 120;
    v63 = 4816LL;
  }
  if ( a3 < 0 )
  {
    v22 = GetDpiForSystem();
    WindowFrameMetricForDpi = GetWindowFrameMetricForDpi(v23, v22);
    v60 = WindowFrameMetricForDpi;
    v6 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v6 + 25) & 1) != 0 )
    {
      v25 = 5;
    }
    else
    {
      if ( (*(_BYTE *)(v6 + 26) & 2) == 0 )
      {
        goto LABEL_49;
      }
      v25 = 2;
    }
    LOBYTE(v6) = DrawEdge((HDC)a2, &qrc, v25, 0x200Fu);
    WindowFrameMetricForDpi = v60;
LABEL_49:
    v26 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v26 + 30) & 4) != 0
      || WindowFrameMetricForDpi > 0
      && (v27 = *(unsigned int *)(v26 + 28),
          LOBYTE(v6) = (v27 & 0x40000) == 0,
          (((v27 & 0xC00000) != 12582912) & (unsigned __int8)v6) == 0)
      && (LODWORD(v6) = GetAppCompatFlags2(39168LL, v27), (v6 & 0x30000000) == 0) )
    {
      v28 = GetDpiForSystem();
      v30 = v60 + GetResizeBorderWidthForDpi(v28, v29);
      LOBYTE(v6) = DrawFrame(a2, &qrc.left, v30, 8 * (v9 ^ 1u) + 80);
      v31 = -v30;
      qrc.left -= v31;
      qrc.right += v31;
      qrc.top -= v31;
      qrc.bottom += v31;
    }
    v32 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v32 + 30) & 0xC0) != 0 || (*(_BYTE *)(v32 + 24) & 1) != 0 )
    {
      LOBYTE(v6) = DrawFrame(a2, &qrc.left, 1, v55);
      ++qrc.left;
      --qrc.right;
      ++qrc.top;
      --qrc.bottom;
    }
    goto LABEL_58;
  }
  LODWORD(v6) = -(int)GetWindowBorders(*(_DWORD *)(v17 + 28), *(_DWORD *)(v17 + 24));
  qrc.left -= v6;
  qrc.right += v6;
  qrc.top -= v6;
  qrc.bottom += v6;
LABEL_58:
  v33 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v33 + 16) & 8) == 0 )
  {
    return v6;
  }
  if ( *(char *)(v33 + 24) >= 0 )
  {
    v36 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(13, v36);
  }
  else
  {
    v16 |= 0x20u;
    v34 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(24, v34);
    v58 = 41;
  }
  qrc.bottom = qrc.top + DpiDependentMetric;
  v66 = qrc.top + DpiDependentMetric;
  left = qrc.left;
  v67 = qrc.right - qrc.left;
  v68 = 1;
  v69 = *(_QWORD *)(v63 + *(_QWORD *)(W32GetUserSessionState((unsigned int)qrc.left) + 21056));
  GrePolyPatBlt(a2, 15728673, (struct _POLYPATBLT *)&left, 1);
  GreSelectBrush((__int64)a2, v62);
LABEL_63:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) == 0 )
  {
    goto LABEL_102;
  }
  v37 = 1;
  v38 = GetDpiForSystem();
  v39 = GetDpiDependentMetric(12, v38);
  v40 = GetDpiForSystem();
  v41 = GetDpiDependentMetric(23, v40);
  v56 = v41;
  if ( (a3 & 0x1000) != 0 )
  {
    if ( v16 )
    {
      if ( v16 != 12 )
      {
        qrc.bottom -= 2;
        v53 = qrc.bottom - (qrc.top + 2);
        qrc.top += 2;
        qrc.right -= 2;
        GrePatBlt(a2, qrc.right, qrc.top, 2, v53, 15728673);
        v43 = v58;
        if ( (v16 & 0x10) != 0 )
        {
          v43 = v58 + 3;
          v58 += 3;
        }
        qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v43, v54) + 4);
        BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v58, 1);
        if ( (v16 & 0xC) != 12 && (v16 & 0x20) == 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          if ( (v16 & 2) != 0 )
          {
            v44 = 8;
          }
          else
          {
            v44 = (v16 & 8) != 0 ? 17 : 14;
          }
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v44, v54) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v44, 1);
          if ( (v16 & 1) == 0 )
          {
            v19 = (v16 & 4) != 0 ? 7 : 4;
          }
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(v19, v54) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, v19, 1);
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          v37 = 3;
        }
        if ( (v16 & 0x1C) != 0 && (v16 & 0x20) == 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right -= 2;
          GrePatBlt(a2, qrc.right, qrc.top, 2, qrc.bottom - qrc.top, 15728673);
          qrc.right -= *(__int16 *)(GetOemBitmapInfoForDpi(11, v54) + 4);
          BitBltSysBmp((__int64)a2, qrc.right, qrc.top, 11, 1);
          ++v37;
        }
        v45 = qrc.top - 2;
        v46 = qrc.bottom + 2;
        left = qrc.right;
        right = qrc.right;
        qrc.top -= 2;
        if ( (v16 & 0x20) != 0 )
        {
          v39 = v56;
        }
        v69 = 0LL;
        v74 = 0LL;
        qrc.bottom += 2;
        v66 = v45;
        v68 = 2;
        v71 = v46 - 2;
        v67 = v39 * v37;
        v72 = v39 * v37;
        v73 = 2;
        GrePolyPatBlt(a2, 15728673, (struct _POLYPATBLT *)&left, 2);
        if ( v64 )
        {
          GreSelectBrush((__int64)a2, v64);
        }
        goto LABEL_102;
      }
      v47 = v39 + 2;
    }
    else
    {
      v47 = 3 * v39;
    }
    v57 = v47;
    v48 = PrepareHDCBITSBitmap(0LL);
    if ( v48 )
    {
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi((unsigned int)!(a3 & 1) + 39, v54);
      qrc.right -= v57;
      GreBitBltInternal(
        (__int64)a2,
        qrc.right,
        qrc.top,
        v57,
        OemBitmapInfoForDpi[3],
        v48,
        OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v57 - v39,
        OemBitmapInfoForDpi[1],
        0xCC0020u,
        0,
        0);
      if ( v16 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
        {
          qrc.right += 2 - v39;
          GreBitBltInternal(
            (__int64)a2,
            qrc.right,
            qrc.top,
            v39,
            OemBitmapInfoForDpi[3],
            v48,
            OemBitmapInfoForDpi[2] + *OemBitmapInfoForDpi - v39,
            OemBitmapInfoForDpi[1],
            0xCC0020u,
            0,
            0);
          if ( ((unsigned int)IS_UI_LANGID()
             || *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v50) + 21056) + 7012LL) == 1037)
            && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0 )
          {
            GreBitBltInternal(
              (__int64)a2,
              qrc.right - 2,
              qrc.top + 2,
              v39 - 4,
              OemBitmapInfoForDpi[3] - 4,
              v48,
              *OemBitmapInfoForDpi + OemBitmapInfoForDpi[2] - v39 + 2,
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
  if ( !v16 || (v16 & 0xC) != 12 && (v16 & 0x20) == 0 )
  {
    v42 = qrc.right;
    v37 = 3;
  }
  else
  {
    v42 = qrc.right - 2;
    qrc.right -= 2;
    if ( v16 == 12 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 25LL) & 4) != 0 )
      {
        v37 = 2;
      }
      goto LABEL_72;
    }
  }
  if ( (v16 & 0x20) == 0 )
  {
LABEL_72:
    v41 = v39;
  }
  qrc.right = v42 - v37 * v41;
LABEL_102:
  LOBYTE(v6) = a3;
  if ( (a3 & 0xC) != 0 )
  {
    v51 = xxxDrawCaptionTemp(a1, a2, &qrc, 0LL, 0LL, 0LL, a3 | (unsigned __int16)((32 * v61) | (v16 >> 4) & 2)) == 0;
    LOBYTE(v6) = SetOrClrWF(v51, a1, 0x708u, 1);
  }
  return v6;
}
