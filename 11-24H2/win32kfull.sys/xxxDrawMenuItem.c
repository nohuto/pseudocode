/*
 * XREFs of xxxDrawMenuItem
 * Callers:
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIsCachedBmpOnly@@YAHPEAUtagITEM@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     BltColor
 *     GetDpiMetricsForDpi
 *     GetDpiServerInfoForDpi
 *     GetOemBitmapInfoForCurrentThread
 *     GreGetTextCharacterExtra
 *     GrePolyPatBlt
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextCharacterExtra
 *     GreSetTextColor
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PrepareHDCBITSBitmap
 *     xxxDrawState
 */

char __fastcall xxxDrawMenuItem(
        Gre::Base *a1,
        unsigned __int16 a2,
        __int64 **a3,
        __int64 a4,
        char a5,
        struct tagWND *a6)
{
  BOOL v6; // r15d
  unsigned int v8; // r13d
  BOOL v12; // eax
  struct tagMENU *v13; // rcx
  BOOL v14; // edi
  int v15; // eax
  __int64 v16; // rcx
  int v17; // r12d
  __int64 UserSessionState; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rax
  struct tagMENU *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rdi
  __int64 v29; // r10
  _DWORD *v30; // rcx
  unsigned int v31; // esi
  int v32; // r8d
  int v33; // r11d
  LONG v34; // r11d
  LONG v35; // r9d
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rcx
  int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  BOOL v43; // r15d
  int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int TextCharacterExtra; // edi
  __int64 DpiServerInfoForDpi; // rbx
  __int64 DpiMetricsForDpi; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  _DWORD *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // eax
  int v67; // [rsp+50h] [rbp-78h]
  __int64 v68; // [rsp+50h] [rbp-78h]
  HFONT v69; // [rsp+58h] [rbp-70h]
  __int64 v70[2]; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v71[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v72; // [rsp+80h] [rbp-48h]
  int v74; // [rsp+D8h] [rbp+10h]
  BOOL v75; // [rsp+E0h] [rbp+18h]
  int v76; // [rsp+E8h] [rbp+20h]

  v6 = 0;
  v76 = 0;
  v8 = 0;
  v69 = 0LL;
  v12 = MNIsFlatMenu((__int64)a1);
  v13 = (struct tagMENU *)a3[2];
  v14 = v12;
  v75 = v12;
  if ( !v13 )
  {
    v13 = (struct tagMENU *)**a3;
  }
  v67 = MNIsOwnerDrawItem(v13, (struct tagITEM *)a4);
  v15 = MNDrawHilite((__int64)a3, (struct tagITEM *)a4);
  if ( v14 )
  {
    if ( v15 || (v17 = 0, (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x10000100) != 0) )
    {
      v17 = 1;
    }
    v16 = **a3;
    v6 = (*(_DWORD *)(*(_QWORD *)(v16 + 40) + 40LL) & 1) == 0;
  }
  else
  {
    v17 = v15;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
  {
    v48 = *(_QWORD *)(GetDpiMetricsForDpi(a2) + 56);
    if ( v48 )
    {
      v69 = GreSelectFont(a1, v48);
    }
    else
    {
      v8 = 64;
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
      DpiServerInfoForDpi = GetDpiServerInfoForDpi(a2);
      DpiMetricsForDpi = GetDpiMetricsForDpi(a2);
      GreSetTextCharacterExtra(
        (__int64)a1,
        *(_DWORD *)(DpiMetricsForDpi + 16) / *(_DWORD *)(DpiServerInfoForDpi + 32) + TextCharacterExtra + 1);
      v14 = v75;
    }
  }
  if ( v67 )
  {
    UserSessionState = W32GetUserSessionState(v16);
    GreSetTextColor(a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4596LL));
    v20 = *(_QWORD *)(W32GetUserSessionState(v19) + 21056);
    if ( v6 )
    {
      v21 = *(_DWORD *)(v20 + 4688);
    }
    else
    {
      v21 = *(_DWORD *)(v20 + 4584);
    }
    GreSetBkColor(a1, v21);
    xxxSendMenuDrawItemMessage((__int64)a1, (a5 & 1) + 1, a3, (struct tagITEM *)a4, 0, 0, a6);
    v22 = (__int64)a3[2];
    if ( !v22 )
    {
      v22 = **a3;
    }
    LOBYTE(v23) = MNIspItemValid(v22, a4);
    if ( (_BYTE)v23 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 1) != 0 && *(_QWORD *)(a4 + 16) )
      {
        v24 = (struct tagMENU *)a3[2];
        if ( !v24 )
        {
          v24 = (struct tagMENU *)**a3;
        }
        if ( !(unsigned int)MNIsUAHMenu(v24) )
        {
          v26 = *(_QWORD *)(W32GetUserSessionState(v25) + 21056);
          v27 = v17 ? *(_QWORD *)(v26 + 4808) : *(_QWORD *)(v26 + 4752);
          OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread((**(_DWORD **)a4 & 0x2000) != 0 ? 92 : 62);
          if ( *(_DWORD *)(*(_QWORD *)a4 + 76LL) >= OemBitmapInfoForCurrentThread[3] )
          {
            v29 = PrepareHDCBITSBitmap(0LL);
            if ( v29 )
            {
              v30 = *(_DWORD **)a4;
              v31 = OemBitmapInfoForCurrentThread[3];
              v32 = OemBitmapInfoForCurrentThread[2];
              v33 = (int)(*(_DWORD *)(*(_QWORD *)a4 + 76LL) - v31 - 2) / 2;
              if ( v33 <= 0 )
              {
                v33 = 0;
              }
              v34 = v30[17] + v33;
              if ( (*v30 & 0x2000) != 0 )
              {
                v35 = v32 + v30[16];
              }
              else
              {
                v35 = v30[16] + v30[18] - v32;
              }
              BltColor(
                a1,
                v27,
                v29,
                v35,
                v34,
                v32,
                v31,
                *OemBitmapInfoForCurrentThread,
                OemBitmapInfoForCurrentThread[1],
                1u);
            }
          }
        }
      }
LABEL_13:
      MNDrawInsertionBar(a1, (struct tagITEM *)a4);
      if ( v76 )
      {
        GreSetBkMode(a1, v76);
      }
      v23 = *(_QWORD *)a4;
      if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
      {
        if ( v69 )
        {
          LOBYTE(v23) = (unsigned __int8)GreSelectFont(a1, (__int64)v69);
        }
        else
        {
          v65 = GreGetTextCharacterExtra((__int64)a1);
          LOBYTE(v23) = GreSetTextCharacterExtra((__int64)a1, v65);
        }
      }
      return v23;
    }
    return v23;
  }
  if ( v17 )
  {
    if ( v14 )
    {
      v55 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
      v39 = *(_DWORD *)(v55 + 4684);
      v56 = *(_QWORD *)(W32GetUserSessionState(v55) + 21056);
      v57 = *(_QWORD *)(v56 + 4928);
    }
    else
    {
      v16 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL);
      if ( (v16 & 1) == 0 )
      {
        goto LABEL_39;
      }
      v58 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
      v39 = *(_DWORD *)(v58 + 4620);
      v56 = *(_QWORD *)(W32GetUserSessionState(v58) + 21056);
      v57 = *(_QWORD *)(v56 + 4800);
    }
    v68 = v57;
    v59 = *(_QWORD *)(W32GetUserSessionState(v56) + 21056);
    v74 = *(_DWORD *)(v59 + 4624);
    v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v59) + 21056) + 4808LL);
    goto LABEL_40;
  }
  if ( !v6 )
  {
LABEL_39:
    v40 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
    v39 = *(_DWORD *)(v40 + 4584);
    v41 = *(_QWORD *)(W32GetUserSessionState(v40) + 21056);
    v68 = *(_QWORD *)(v41 + 4728);
    v42 = *(_QWORD *)(W32GetUserSessionState(v41) + 21056);
    v74 = *(_DWORD *)(v42 + 4596);
    v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v42) + 21056) + 4752LL);
    goto LABEL_40;
  }
  v36 = *(_QWORD *)(W32GetUserSessionState(v16) + 21056);
  v74 = *(_DWORD *)(v36 + 4596);
  v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36) + 21056) + 4752LL);
  v38 = **a3;
  if ( *(_QWORD *)(*(_QWORD *)(v38 + 40) + 24LL) )
  {
    v39 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v38) + 21056) + 4688LL);
    v68 = *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL);
  }
  else
  {
    v51 = *(_QWORD *)(W32GetUserSessionState(v38) + 21056);
    v39 = *(_DWORD *)(v51 + 4688);
    v68 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v51) + 21056) + 4936LL);
  }
LABEL_40:
  if ( !(unsigned int)MNIsCachedBmpOnly((struct tagITEM *)a4) )
  {
    v49 = *(unsigned int *)(*(_QWORD *)a4 + 4LL);
    if ( (v49 & 1) != 0 || (v49 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL), (v49 & 0x10) != 0) )
    {
      if ( v17
        || (v49 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056), v39 != *(_DWORD *)(v49 + 4628))
        || (v49 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056), *(_DWORD *)(v49 + 2188)) )
      {
        v60 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056);
        if ( *(_DWORD *)(v60 + 4636) != v39 )
        {
          v61 = *(_QWORD *)(W32GetUserSessionState(v60) + 21056);
          v74 = *(_DWORD *)(v61 + 4636);
          v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v61) + 21056) + 4832LL);
          goto LABEL_41;
        }
      }
      else
      {
        v50 = *(_QWORD *)(W32GetUserSessionState(v49) + 21056);
        if ( *(_DWORD *)(v50 + 4632) != v39
          || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v50) + 21056) + 4648LL) != v39 )
        {
          v8 |= (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 0x10) != 0 ? 256 : 32;
          goto LABEL_41;
        }
      }
      v8 |= 0x10u;
    }
  }
LABEL_41:
  GreSetBkColor(a1, v39);
  GreSetTextColor(a1, v74);
  if ( (a5 & 1) != 0 && !*(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) || v17 || v6 )
  {
    v62 = *(_DWORD **)a4;
    v71[0] = *(_DWORD *)(*(_QWORD *)a4 + 64LL);
    v71[1] = v62[17];
    v71[2] = v62[18];
    v71[3] = v62[19];
    v72 = v68;
    GrePolyPatBlt(a1, 15728673, (struct _POLYPATBLT *)v71, 1);
    v43 = v75;
    if ( v17 && v75 )
    {
      v64 = W32GetUserSessionState(v63);
      DrawOutline(
        a1,
        *(_DWORD *)(*(_QWORD *)a4 + 64LL),
        *(_DWORD *)(*(_QWORD *)a4 + 68LL),
        *(_DWORD *)(*(_QWORD *)a4 + 72LL),
        *(_DWORD *)(*(_QWORD *)a4 + 76LL),
        1,
        *(HBRUSH *)(*(_QWORD *)(v64 + 21056) + 4800LL));
    }
  }
  else
  {
    v43 = v75;
  }
  if ( *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) )
  {
    v44 = GreSetBkMode(a1, 1);
    v76 = v44;
  }
  else
  {
    v44 = 0;
  }
  GreSelectBrush((__int64)a1, v37);
  v45 = (__int64)a3[2];
  v70[1] = a4;
  if ( !v45 )
  {
    v45 = **a3;
  }
  v46 = *(_QWORD *)a4;
  v70[0] = v45;
  xxxDrawState(
    a1,
    v37,
    v70,
    *(_DWORD *)(v46 + 64),
    *(_DWORD *)(v46 + 68),
    *(_DWORD *)(v46 + 72),
    *(_DWORD *)(v46 + 76),
    v8);
  v47 = (__int64)a3[2];
  if ( !v47 )
  {
    v47 = **a3;
  }
  LOBYTE(v23) = MNIspItemValid(v47, a4);
  if ( (_BYTE)v23 )
  {
    if ( !v43 )
    {
      MNDrawMenu3DHotTracking(a1, a3, a4);
    }
    goto LABEL_13;
  }
  if ( v44 )
  {
    LOBYTE(v23) = GreSetBkMode(a1, v44);
  }
  return v23;
}
