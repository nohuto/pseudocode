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

char __fastcall xxxDrawMenuItem(Gre::Base *a1, __int64 a2, __int64 **a3, __int64 a4, char a5, struct tagWND *a6)
{
  BOOL v6; // r15d
  unsigned int v8; // r13d
  unsigned __int16 v10; // bx
  BOOL v12; // eax
  struct tagMENU *v13; // rcx
  BOOL v14; // edi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r12d
  __int64 UserSessionState; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  struct tagMENU *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rdi
  __int64 v33; // r10
  _DWORD *v34; // rcx
  unsigned int v35; // esi
  int v36; // r8d
  int v37; // r11d
  LONG v38; // r11d
  LONG v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdi
  __int64 v44; // rcx
  int v45; // ebx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rdx
  BOOL v53; // r15d
  int v54; // ebx
  __int64 v55; // rcx
  __int64 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rdx
  int TextCharacterExtra; // edi
  __int64 v65; // rdx
  __int64 DpiServerInfoForDpi; // rbx
  __int64 v67; // rdx
  __int64 DpiMetricsForDpi; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rdx
  _DWORD *v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  int v86; // eax
  int v88; // [rsp+50h] [rbp-78h]
  __int64 v89; // [rsp+50h] [rbp-78h]
  HFONT v90; // [rsp+58h] [rbp-70h]
  __int64 v91[2]; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v92[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v93; // [rsp+80h] [rbp-48h]
  unsigned __int16 v94; // [rsp+D8h] [rbp+10h]
  int v95; // [rsp+D8h] [rbp+10h]
  BOOL v96; // [rsp+E0h] [rbp+18h]
  int v97; // [rsp+E8h] [rbp+20h]

  v94 = a2;
  v6 = 0;
  v97 = 0;
  v8 = 0;
  v90 = 0LL;
  v10 = a2;
  v12 = MNIsFlatMenu((__int64)a1, a2);
  v13 = (struct tagMENU *)a3[2];
  v14 = v12;
  v96 = v12;
  if ( !v13 )
  {
    v13 = (struct tagMENU *)**a3;
  }
  v88 = MNIsOwnerDrawItem(v13, (struct tagITEM *)a4);
  v15 = MNDrawHilite((__int64)a3, (struct tagITEM *)a4);
  if ( v14 )
  {
    if ( v15 || (v18 = 0, (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x10000100) != 0) )
    {
      v18 = 1;
    }
    v17 = **a3;
    v6 = (*(_DWORD *)(*(_QWORD *)(v17 + 40) + 40LL) & 1) == 0;
  }
  else
  {
    v18 = v15;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
  {
    v58 = *(_QWORD *)(GetDpiMetricsForDpi(v10, v16) + 56);
    if ( v58 )
    {
      v90 = GreSelectFont(a1, v58);
    }
    else
    {
      v8 = 64;
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
      DpiServerInfoForDpi = GetDpiServerInfoForDpi(v10, v65);
      DpiMetricsForDpi = GetDpiMetricsForDpi(v94, v67);
      GreSetTextCharacterExtra(
        (__int64)a1,
        *(_DWORD *)(DpiMetricsForDpi + 16) / *(_DWORD *)(DpiServerInfoForDpi + 32) + TextCharacterExtra + 1);
      v14 = v96;
    }
  }
  if ( v88 )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    GreSetTextColor(a1, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4596LL));
    v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 21056);
    if ( v6 )
    {
      v23 = *(_DWORD *)(v22 + 4688);
    }
    else
    {
      v23 = *(_DWORD *)(v22 + 4584);
    }
    GreSetBkColor(a1, v23);
    xxxSendMenuDrawItemMessage((__int64)a1, (a5 & 1) + 1, a3, (struct tagITEM *)a4, 0, 0, a6);
    v24 = (__int64)a3[2];
    if ( !v24 )
    {
      v24 = **a3;
    }
    LOBYTE(v25) = MNIspItemValid(v24, a4);
    if ( (_BYTE)v25 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 1) != 0 && *(_QWORD *)(a4 + 16) )
      {
        v27 = (struct tagMENU *)a3[2];
        if ( !v27 )
        {
          v27 = (struct tagMENU *)**a3;
        }
        if ( !(unsigned int)MNIsUAHMenu(v27, v26) )
        {
          v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21056);
          v31 = v18 ? *(_QWORD *)(v30 + 4808) : *(_QWORD *)(v30 + 4752);
          OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread((**(_DWORD **)a4 & 0x2000) != 0 ? 92 : 62);
          if ( *(_DWORD *)(*(_QWORD *)a4 + 76LL) >= OemBitmapInfoForCurrentThread[3] )
          {
            v33 = PrepareHDCBITSBitmap(0LL);
            if ( v33 )
            {
              v34 = *(_DWORD **)a4;
              v35 = OemBitmapInfoForCurrentThread[3];
              v36 = OemBitmapInfoForCurrentThread[2];
              v37 = (int)(*(_DWORD *)(*(_QWORD *)a4 + 76LL) - v35 - 2) / 2;
              if ( v37 <= 0 )
              {
                v37 = 0;
              }
              v38 = v34[17] + v37;
              if ( (*v34 & 0x2000) != 0 )
              {
                v39 = v36 + v34[16];
              }
              else
              {
                v39 = v34[16] + v34[18] - v36;
              }
              BltColor(
                a1,
                v31,
                v33,
                v39,
                v38,
                v36,
                v35,
                *OemBitmapInfoForCurrentThread,
                OemBitmapInfoForCurrentThread[1],
                1u);
            }
          }
        }
      }
LABEL_13:
      MNDrawInsertionBar(a1, (struct tagITEM *)a4);
      if ( v97 )
      {
        GreSetBkMode(a1, v97);
      }
      v25 = *(_QWORD *)a4;
      if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
      {
        if ( v90 )
        {
          LOBYTE(v25) = (unsigned __int8)GreSelectFont(a1, (__int64)v90);
        }
        else
        {
          v86 = GreGetTextCharacterExtra((__int64)a1);
          LOBYTE(v25) = GreSetTextCharacterExtra((__int64)a1, v86);
        }
      }
      return v25;
    }
    return v25;
  }
  if ( v18 )
  {
    if ( v14 )
    {
      v69 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
      v45 = *(_DWORD *)(v69 + 4684);
      v72 = *(_QWORD *)(W32GetUserSessionState(v69, v70) + 21056);
      v73 = *(_QWORD *)(v72 + 4928);
    }
    else
    {
      v17 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL);
      if ( (v17 & 1) == 0 )
      {
        goto LABEL_39;
      }
      v74 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
      v45 = *(_DWORD *)(v74 + 4620);
      v72 = *(_QWORD *)(W32GetUserSessionState(v74, v75) + 21056);
      v73 = *(_QWORD *)(v72 + 4800);
    }
    v89 = v73;
    v76 = *(_QWORD *)(W32GetUserSessionState(v72, v71) + 21056);
    v95 = *(_DWORD *)(v76 + 4624);
    v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v76, v77) + 21056) + 4808LL);
    goto LABEL_40;
  }
  if ( !v6 )
  {
LABEL_39:
    v46 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
    v45 = *(_DWORD *)(v46 + 4584);
    v48 = *(_QWORD *)(W32GetUserSessionState(v46, v47) + 21056);
    v89 = *(_QWORD *)(v48 + 4728);
    v50 = *(_QWORD *)(W32GetUserSessionState(v48, v49) + 21056);
    v95 = *(_DWORD *)(v50 + 4596);
    v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v50, v51) + 21056) + 4752LL);
    goto LABEL_40;
  }
  v40 = *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056);
  v95 = *(_DWORD *)(v40 + 4596);
  v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v41) + 21056) + 4752LL);
  v44 = **a3;
  if ( *(_QWORD *)(*(_QWORD *)(v44 + 40) + 24LL) )
  {
    v45 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v44, v42) + 21056) + 4688LL);
    v89 = *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL);
  }
  else
  {
    v62 = *(_QWORD *)(W32GetUserSessionState(v44, v42) + 21056);
    v45 = *(_DWORD *)(v62 + 4688);
    v89 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v62, v63) + 21056) + 4936LL);
  }
LABEL_40:
  if ( !(unsigned int)MNIsCachedBmpOnly((struct tagITEM *)a4) )
  {
    v59 = *(unsigned int *)(*(_QWORD *)a4 + 4LL);
    if ( (v59 & 1) != 0 || (v59 = *(unsigned int *)(*(_QWORD *)(**a3 + 40) + 40LL), (v59 & 0x10) != 0) )
    {
      if ( v18
        || (v59 = *(_QWORD *)(W32GetUserSessionState(v59, v52) + 21056), v45 != *(_DWORD *)(v59 + 4628))
        || (v59 = *(_QWORD *)(W32GetUserSessionState(v59, v52) + 21056), *(_DWORD *)(v59 + 2188)) )
      {
        v79 = *(_QWORD *)(W32GetUserSessionState(v59, v52) + 21056);
        if ( *(_DWORD *)(v79 + 4636) != v45 )
        {
          v80 = *(_QWORD *)(W32GetUserSessionState(v79, v78) + 21056);
          v95 = *(_DWORD *)(v80 + 4636);
          v43 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v80, v81) + 21056) + 4832LL);
          goto LABEL_41;
        }
      }
      else
      {
        v61 = *(_QWORD *)(W32GetUserSessionState(v59, v52) + 21056);
        if ( *(_DWORD *)(v61 + 4632) != v45
          || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v61, v60) + 21056) + 4648LL) != v45 )
        {
          v8 |= (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 0x10) != 0 ? 256 : 32;
          goto LABEL_41;
        }
      }
      v8 |= 0x10u;
    }
  }
LABEL_41:
  GreSetBkColor(a1, v45);
  GreSetTextColor(a1, v95);
  if ( (a5 & 1) != 0 && !*(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) || v18 || v6 )
  {
    v82 = *(_DWORD **)a4;
    v92[0] = *(_DWORD *)(*(_QWORD *)a4 + 64LL);
    v92[1] = v82[17];
    v92[2] = v82[18];
    v92[3] = v82[19];
    v93 = v89;
    GrePolyPatBlt(a1, 15728673, (struct _POLYPATBLT *)v92, 1);
    v53 = v96;
    if ( v18 && v96 )
    {
      v85 = W32GetUserSessionState(v84, v83);
      DrawOutline(
        a1,
        *(_DWORD *)(*(_QWORD *)a4 + 64LL),
        *(_DWORD *)(*(_QWORD *)a4 + 68LL),
        *(_DWORD *)(*(_QWORD *)a4 + 72LL),
        *(_DWORD *)(*(_QWORD *)a4 + 76LL),
        1,
        *(HBRUSH *)(*(_QWORD *)(v85 + 21056) + 4800LL));
    }
  }
  else
  {
    v53 = v96;
  }
  if ( *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) )
  {
    v54 = GreSetBkMode(a1, 1);
    v97 = v54;
  }
  else
  {
    v54 = 0;
  }
  GreSelectBrush((__int64)a1, v43);
  v55 = (__int64)a3[2];
  v91[1] = a4;
  if ( !v55 )
  {
    v55 = **a3;
  }
  v56 = *(_QWORD *)a4;
  v91[0] = v55;
  xxxDrawState(
    a1,
    v43,
    v91,
    *(_DWORD *)(v56 + 64),
    *(_DWORD *)(v56 + 68),
    *(_DWORD *)(v56 + 72),
    *(_DWORD *)(v56 + 76),
    v8);
  v57 = (__int64)a3[2];
  if ( !v57 )
  {
    v57 = **a3;
  }
  LOBYTE(v25) = MNIspItemValid(v57, a4);
  if ( (_BYTE)v25 )
  {
    if ( !v53 )
    {
      MNDrawMenu3DHotTracking(a1, a3, a4);
    }
    goto LABEL_13;
  }
  if ( v54 )
  {
    LOBYTE(v25) = GreSetBkMode(a1, v54);
  }
  return v25;
}
