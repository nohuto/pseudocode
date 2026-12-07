/*
 * XREFs of xxxRealDrawMenuItem
 * Callers:
 *     xxxDrawState
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     _DrawIconEx
 *     BitBltSysBmp
 *     BltColor
 *     Feature_2699007288__private_IsEnabledDeviceUsageNoInline
 *     FindCharPosition
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDpiMetricsForCurrentThread
 *     GetOemBitmapInfoForCurrentThread
 *     GreAlphaBlend
 *     GreBitBltInternal
 *     GreCreateDIBitmapReal
 *     GreDecBitmapExclusiveRefCnt
 *     GreExtGetObjectW
 *     HMValidateHandleNoRip
 *     memset_0
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PrepareHDCBITSBitmap
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 */

__int64 __fastcall xxxRealDrawMenuItem(Gre::Base *a1, __int64 *a2, int a3, int a4, int a5, int a6)
{
  LONG v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  struct tagTHREADINFO *v14; // r15
  int v15; // r14d
  struct tagITEM *v16; // rdi
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  bool v20; // zf
  int v21; // r8d
  __int64 v22; // rax
  LONG v23; // edx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rax
  int v30; // ebx
  struct tagWND *v31; // rax
  __int64 v32; // rcx
  struct tagCURSOR *WindowSmIcon; // r15
  unsigned int v34; // r14d
  unsigned int v35; // ebx
  int v36; // r13d
  __int64 v37; // rax
  int v38; // r13d
  int DpiDependentMetric; // r14d
  int v40; // ecx
  int v41; // r15d
  UINT DpiForSystem; // eax
  UINT v43; // eax
  __int64 v44; // rbx
  __int64 UserSessionState; // rax
  int ObjectW; // eax
  __int64 v47; // rcx
  __int64 v48; // r12
  __int64 v49; // r15
  __int64 CompatibleDC; // rbx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int8 *v54; // r9
  __int64 v55; // r10
  unsigned int v56; // r8d
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned int v59; // ebx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r10
  __int64 v64; // r11
  unsigned __int16 *v65; // rbx
  int v66; // r12d
  __int64 v67; // r14
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v69; // r15
  __int64 v70; // rdx
  unsigned int v71; // r8d
  int v72; // eax
  __int16 v73; // r10
  unsigned int v74; // eax
  int v75; // r15d
  __int64 v76; // r13
  __int64 v77; // rax
  struct tagITEM *v78; // r11
  int v79; // r15d
  __int64 v80; // rcx
  Gre::Base *v81; // r12
  __int64 v82; // rdx
  __int64 v83; // r11
  __int64 v84; // rax
  __int16 *v85; // rbx
  __int64 v86; // r10
  _DWORD *v87; // r9
  unsigned int v88; // r11d
  int v89; // r8d
  LONG v90; // eax
  LONG v91; // r9d
  __int64 v92; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v94; // esi
  LONG v95; // r15d
  __int64 v96; // rcx
  unsigned int v97; // ecx
  __int64 v98; // rax
  unsigned int v99; // r13d
  __int64 v100; // rcx
  int v101; // eax
  __int64 v102; // rcx
  int v103; // eax
  __int64 v104; // r11
  int v105; // esi
  unsigned __int8 *v106; // r15
  int v107; // r9d
  __int64 v108; // rcx
  int v109; // eax
  __int64 v110; // rcx
  LONG v111; // edx
  unsigned int v113; // [rsp+20h] [rbp-E0h]
  int v114; // [rsp+70h] [rbp-90h]
  int v115; // [rsp+74h] [rbp-8Ch]
  unsigned int v116; // [rsp+74h] [rbp-8Ch]
  struct tagITEM *v118; // [rsp+80h] [rbp-80h] BYREF
  unsigned int CharPosition; // [rsp+88h] [rbp-78h]
  __int64 *v120[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v121; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v122; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v123; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+B8h] [rbp-48h]
  _OWORD v125[3]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v126[16]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v127; // [rsp+100h] [rbp+0h]
  unsigned __int16 v128; // [rsp+102h] [rbp+2h]
  __int16 v129; // [rsp+11Eh] [rbp+1Eh]
  int v130; // [rsp+120h] [rbp+20h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v120, (__int64)a2);
  v9 = 0;
  v123 = 0;
  v12 = PtiCurrent(v11, v10);
  v13 = *a2;
  v14 = v12;
  v121 = 0LL;
  v15 = 0;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v120, v13);
  v16 = (struct tagITEM *)a2[1];
  v118 = v16;
  v17 = *(_QWORD *)(*v120[0] + 40);
  v18 = *(_DWORD *)(v17 + 40) & 1;
  v114 = v18;
  if ( v18 )
  {
    v9 = 2;
    if ( *(int *)(*(_QWORD *)(*v120[0] + 40) + 40LL) < 0 )
    {
      v9 = 4;
      goto LABEL_16;
    }
    if ( a5 )
    {
      v19 = *(_QWORD *)v16;
      if ( (*(_DWORD *)(*(_QWORD *)v16 + 4LL) & 8) != 0 )
      {
        v20 = *(_QWORD *)(v19 + 24) == 0LL;
      }
      else
      {
        v20 = *(_QWORD *)(v19 + 32) == 0LL;
      }
      LOBYTE(v15) = !v20;
    }
    else
    {
      v15 = DrawMenuItemCheckMark(a1, v16);
    }
    if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(*v120[0] + 40) + 40LL), 0x1Au)
       || !*(_QWORD *)(*(_QWORD *)v16 + 96LL)
       || v15)
      && (**(_DWORD **)v16 & 0x2000) == 0 )
    {
      v9 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 4;
    }
    goto LABEL_15;
  }
  if ( MNIsFlatMenu(v17) )
  {
LABEL_15:
    v18 = v114;
    goto LABEL_16;
  }
  v18 = 0;
  v123 = *(char *)(*(_QWORD *)v16 + 4LL) < 0;
LABEL_16:
  if ( !*(_QWORD *)(*(_QWORD *)v16 + 96LL)
    || v15 && _bittest((const signed __int32 *)(*(_QWORD *)(*v120[0] + 40) + 40LL), 0x1Au) )
  {
    goto LABEL_100;
  }
  if ( a5 )
  {
    goto LABEL_61;
  }
  v21 = *(_DWORD *)(*(_QWORD *)v16 + 4LL);
  v22 = *(_QWORD *)(*(_QWORD *)v16 + 96LL);
  if ( (v21 & 0x20000000) != 0 )
  {
    if ( v22 == 1 )
    {
      goto LABEL_49;
    }
    v23 = v9;
    v24 = v22 - 2;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 2;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            if ( v27 != 1 )
            {
              v28 = PrepareHDCBITSBitmap(0LL);
              if ( v28 )
              {
                OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread((unsigned int)*(_QWORD *)(*(_QWORD *)v16 + 96LL) + 79);
                BltColor(
                  a1,
                  0LL,
                  v28,
                  v9,
                  (unsigned int)(*(_DWORD *)(*(_QWORD *)v16 + 76LL) - OemBitmapInfoForCurrentThread[3]) >> 1,
                  OemBitmapInfoForCurrentThread[2],
                  OemBitmapInfoForCurrentThread[3],
                  *OemBitmapInfoForCurrentThread,
                  OemBitmapInfoForCurrentThread[1],
                  1u);
              }
              goto LABEL_100;
            }
            v30 = 25;
            v23 = v9 + 2;
          }
          else
          {
            v30 = 21;
          }
          goto LABEL_38;
        }
        v30 = 18;
      }
      else
      {
        v30 = 22;
        v23 = v9 + 2;
      }
    }
    else
    {
      v30 = 26;
    }
    if ( (v21 & 0x80u) != 0 )
    {
      ++v30;
    }
LABEL_38:
    BitBltSysBmp((__int64)a1, v23, 2u, v30, 1);
LABEL_100:
    v36 = v114;
    goto LABEL_101;
  }
  if ( v22 == -1 )
  {
    xxxSendMenuDrawItemMessage((__int64)a1, 1, v120, v16, 1, v9, 0LL);
    goto LABEL_100;
  }
  if ( *((_WORD *)v14 + 340) > 0x400u
    || (!*(_QWORD *)(*(_QWORD *)v16 + 56LL) || *((_QWORD *)v16 + 3))
    && (v18
     || v16 != *(struct tagITEM **)(*v120[0] + 88)
     || *(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 44LL) <= 1u
     || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v120[0] + 88) + 96LL) + 96LL)
     || !*((_QWORD *)v16 + 2)) )
  {
LABEL_61:
    v38 = *(_DWORD *)(*(_QWORD *)v16 + 104LL);
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v16 + 108LL);
    if ( v18 )
    {
      v40 = *(_DWORD *)(*(_QWORD *)v16 + 76LL) - DpiDependentMetric;
      v41 = v40 / 2;
      if ( v40 <= 0 )
      {
        v41 = 0;
      }
      CharPosition = v41;
    }
    else
    {
      DpiForSystem = GetDpiForSystem();
      if ( DpiDependentMetric <= (int)GetDpiDependentMetric(26, DpiForSystem) )
      {
        v43 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(26, v43);
      }
      else
      {
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v16 + 108LL);
      }
      v41 = 0;
      CharPosition = 0;
      if ( *((_QWORD *)v16 + 3) )
      {
        v9 += *(_DWORD *)(GetDpiMetricsForCurrentThread() + 16);
      }
    }
    v44 = *(_QWORD *)(*(_QWORD *)v16 + 96LL);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)v16);
    v124 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44448), v44);
    if ( !v124 )
    {
      goto LABEL_100;
    }
    memset_0(v126, 0, 0x68uLL);
    ObjectW = GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v16 + 96LL), 104LL, (__int64)v126);
    v48 = 0LL;
    if ( !a5 || (v47 = *(_QWORD *)v16, **(_DWORD **)v16 == 4) )
    {
      if ( ObjectW != 104 || v129 != 32 || v130 || **(_DWORD **)v16 == 4 )
      {
        v58 = v127 * (unsigned int)v128;
        if ( (_DWORD)v58 == 1 )
        {
          v59 = 12060490;
        }
        else
        {
          v59 = (unsigned int)MNDrawHilite((__int64)v120, v16) != 0 ? 3342344 : 13369376;
        }
        v60 = W32GetUserSessionState(v58);
        GreBitBltInternal(
          (__int64)a1,
          v123 + v9,
          v123 + v41,
          v38,
          DpiDependentMetric,
          *(_QWORD *)(v60 + 44448),
          0,
          0,
          v59,
          0xFFFFFFu,
          0);
      }
      goto LABEL_99;
    }
    v115 = 33488896;
    v49 = 0LL;
    if ( a6 )
    {
      v122 = 0LL;
      memset(v125, 0, 44);
      CompatibleDC = GreCreateCompatibleDC((__int64)a1);
      if ( !CompatibleDC )
      {
        goto LABEL_86;
      }
      memset((char *)&v125[1] + 4, 0, 24);
      LODWORD(v125[0]) = 40;
      *(_QWORD *)((char *)v125 + 4) = __PAIR64__(DpiDependentMetric, v38);
      *(_QWORD *)((char *)v125 + 12) = 2097153LL;
      v51 = GreCreateDIBitmapReal(CompatibleDC, 0, 0LL, (unsigned int *)v125, 0, 0x2Cu, 0, 0LL, 0, 0LL, 0, 0LL, &v122);
      v49 = v51;
      if ( v51 )
      {
        v48 = GreSelectBitmap(CompatibleDC, v51);
        if ( v48 != -1 )
        {
          v53 = W32GetUserSessionState(v52);
          GreAlphaBlend(
            CompatibleDC,
            0,
            0,
            v38,
            DpiDependentMetric,
            *(_QWORD *)(v53 + 44448),
            0,
            0,
            v38,
            DpiDependentMetric,
            33488896);
          if ( v38 * DpiDependentMetric > 0 )
          {
            v54 = v122;
            v55 = (unsigned int)(v38 * DpiDependentMetric);
            do
            {
              v56 = (29 * v54[2] + 150 * v54[1] + 77 * (unsigned int)*v54 + 129) >> 8;
              *(_DWORD *)v54 = v56 | ((v56 | ((v56 | (v54[3] << 8)) << 8)) << 8);
              v54 = v122 + 4;
              v122 += 4;
              --v55;
            }
            while ( v55 );
            v16 = v118;
          }
          BYTE2(v115) = 102;
        }
      }
    }
    else
    {
      CompatibleDC = *(_QWORD *)(W32GetUserSessionState(0LL) + 44448);
      if ( !CompatibleDC )
      {
        goto LABEL_84;
      }
    }
    GreAlphaBlend(
      (__int64)a1,
      v123 + v9,
      v123 + CharPosition,
      v38,
      DpiDependentMetric,
      CompatibleDC,
      0,
      0,
      v38,
      DpiDependentMetric,
      v115);
LABEL_84:
    if ( !a6 )
    {
LABEL_99:
      v61 = W32GetUserSessionState(v47);
      GreSelectBitmap(*(_QWORD *)(v61 + 44448), v124);
      goto LABEL_100;
    }
    if ( v48 == -1 )
    {
LABEL_87:
      if ( v49 )
      {
        GreDecBitmapExclusiveRefCnt(v49, v57);
        GreDeleteObject(v49);
      }
      if ( CompatibleDC )
      {
        GreDeleteDC(CompatibleDC);
      }
      goto LABEL_99;
    }
LABEL_86:
    GreSelectBitmap(CompatibleDC, v48);
    goto LABEL_87;
  }
  while ( 1 )
  {
LABEL_49:
    if ( !*(_QWORD *)(*(_QWORD *)v16 + 56LL) && *(_QWORD *)(*v120[0] + 80) )
    {
      SetupFakeMDIAppStuff((__int64)v120, v16);
    }
    v31 = (struct tagWND *)HMValidateHandleNoRip(*(_QWORD *)(*(_QWORD *)v16 + 56LL), 1LL);
    if ( v31 )
    {
      break;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v16 + 56LL) )
    {
      goto LABEL_56;
    }
    *(_QWORD *)(*(_QWORD *)v16 + 56LL) = 0LL;
  }
  WindowSmIcon = GetWindowSmIcon(v31);
  if ( WindowSmIcon )
  {
    goto LABEL_57;
  }
LABEL_56:
  WindowSmIcon = *(struct tagCURSOR **)(W32GetUserSessionState(v32) + 36312);
LABEL_57:
  v34 = a4 - 2;
  v35 = a3 - 4;
  v36 = v114;
  if ( v114 && v34 < v35 )
  {
    v35 = a4 - 2;
  }
  v37 = W32GetUserSessionState(v32);
  DrawIconEx(a1, v9 + 4, 1u, (__int64)WindowSmIcon, v35, v34, 0, *(_QWORD *)(*(_QWORD *)(v37 + 21056) + 4728LL), 19);
LABEL_101:
  if ( v121 )
  {
    v62 = v121;
  }
  else
  {
    v62 = *v120[0];
  }
  if ( !MNIspItemValid(v62, (__int64)v16) )
  {
    goto LABEL_132;
  }
  if ( a5 != (_DWORD)v64 )
  {
    goto LABEL_132;
  }
  v65 = (unsigned __int16 *)*((_QWORD *)v16 + 3);
  if ( !v65 )
  {
    goto LABEL_132;
  }
  v66 = *(_DWORD *)(*(_QWORD *)v16 + 48LL);
  if ( !v66 )
  {
    goto LABEL_132;
  }
  v67 = *((_QWORD *)v16 + 11);
  if ( !v36 || *(_DWORD *)(*v120[0] + 72) == (_DWORD)v64 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v16 + 96LL) != v64 )
    {
      v9 += *(_DWORD *)(*(_QWORD *)v16 + 104LL) + 2;
    }
  }
  else
  {
    v9 = *(_DWORD *)(*v120[0] + 72);
  }
  DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
  v69 = *(_QWORD *)v16;
  v70 = DpiMetricsForCurrentThread;
  v122 = (unsigned __int8 *)DpiMetricsForCurrentThread;
  v71 = *(_DWORD *)(DpiMetricsForCurrentThread + 28);
  v116 = v71;
  v72 = *(_DWORD *)(v69 + 76) - *(_DWORD *)(DpiMetricsForCurrentThread + 20) - v71 - 1;
  if ( v72 > 0 )
  {
    v70 = (__int64)v122;
    v116 = v72 / 2 + v71;
  }
  if ( !v36 && !*(_QWORD *)(v69 + 96) )
  {
    v9 += *(_DWORD *)(v70 + 16);
  }
  if ( *v65 == 8 && !v36 )
  {
    ++v65;
    if ( !--v66 )
    {
      goto LABEL_131;
    }
  }
  CharPosition = FindCharPosition(v65, 9);
  v74 = FindCharPosition(v65, v73);
  v75 = *(_DWORD *)(v69 + 72);
  v76 = v74;
  v77 = GetOemBitmapInfoForCurrentThread(63);
  v78 = 0LL;
  v79 = v75 - *(__int16 *)(v77 + 4) - 2;
  if ( (_DWORD)v76 && (_DWORD)v76 != v66 )
  {
    if ( (**(_DWORD **)v16 & 0x2000) != 0 && v114 )
    {
      v118 = 0LL;
      xxxPSMGetTextExtent(a1, (__int64)v65, v76, (__int64)&v118);
      if ( v121 )
      {
        v80 = v121;
      }
      else
      {
        v80 = *v120[0];
      }
      if ( !MNIspItemValid(v80, (__int64)v16) )
      {
        goto LABEL_132;
      }
      if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !MNIspItemStringUnchanged(v16, v65, v67) )
        {
          goto LABEL_131;
        }
      }
      else if ( v67 != *((_QWORD *)v16 + 11) )
      {
LABEL_131:
        v63 = v121;
LABEL_132:
        v81 = a1;
        goto LABEL_133;
      }
      v9 = v79 - (_DWORD)v118;
    }
    xxxDrawMenuItemText(
      v120,
      (__int64)v16,
      a1,
      v123 + v9,
      v123 + v116,
      v65,
      v76,
      *(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) & 4);
    if ( v121 )
    {
      v92 = v121;
    }
    else
    {
      v92 = *v120[0];
    }
    if ( !MNIspItemValid(v92, (__int64)v16) )
    {
      goto LABEL_132;
    }
    IsEnabledDeviceUsageNoInline = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
    v78 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !MNIspItemStringUnchanged(v16, v65, v67) )
      {
        goto LABEL_131;
      }
    }
    else if ( v67 != *((_QWORD *)v16 + 11) )
    {
      goto LABEL_131;
    }
    v94 = CharPosition;
    if ( CharPosition > (int)v76 + 1 )
    {
      if ( (**(_DWORD **)v16 & 0x2000) == 0 || v114 == (_DWORD)v78 )
      {
        v118 = v78;
        xxxPSMGetTextExtent(a1, (__int64)&v65[v76 + 1], CharPosition - v76 - 1, (__int64)&v118);
        if ( v121 )
        {
          v96 = v121;
        }
        else
        {
          v96 = *v120[0];
        }
        if ( !MNIspItemValid(v96, (__int64)v16) )
        {
          goto LABEL_132;
        }
        if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( !MNIspItemStringUnchanged(v16, v65, v67) )
          {
            goto LABEL_131;
          }
        }
        else if ( v67 != *((_QWORD *)v16 + 11) )
        {
          goto LABEL_131;
        }
        v95 = *(_DWORD *)(*(_QWORD *)v16 + 80LL) - (_DWORD)v118;
      }
      else
      {
        v95 = v79 - *(_DWORD *)(*(_QWORD *)v16 + 80LL);
      }
      v97 = v94 - v76 - 1;
      v98 = v76 + 1;
      v99 = v116;
      xxxPSMTextOut(a1, v95, v116, &v65[v98], v97, ~(*(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) << 18) & 0x100000);
      if ( v121 )
      {
        v100 = v121;
      }
      else
      {
        v100 = *v120[0];
      }
      if ( !MNIspItemValid(v100, (__int64)v16) )
      {
        goto LABEL_132;
      }
      v101 = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
      v78 = 0LL;
      if ( v101 )
      {
        if ( !MNIspItemStringUnchanged(v16, v65, v67) )
        {
          goto LABEL_131;
        }
      }
      else if ( v67 != *((_QWORD *)v16 + 11) )
      {
        goto LABEL_131;
      }
      goto LABEL_203;
    }
LABEL_202:
    v99 = v116;
LABEL_203:
    v106 = v122;
    goto LABEL_204;
  }
  if ( !CharPosition || (_DWORD)v76 != v66 )
  {
    v94 = CharPosition;
    goto LABEL_202;
  }
  if ( (**(_DWORD **)v16 & 0x2000) != 0 )
  {
    v118 = 0LL;
    xxxPSMGetTextExtent(a1, (__int64)v65, CharPosition, (__int64)&v118);
    if ( v121 )
    {
      v102 = v121;
    }
    else
    {
      v102 = *v120[0];
    }
    if ( !MNIspItemValid(v102, (__int64)v16) )
    {
      goto LABEL_132;
    }
    v103 = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
    v104 = 0LL;
    if ( v103 )
    {
      if ( !MNIspItemStringUnchanged(v16, v65, v67) )
      {
        goto LABEL_131;
      }
    }
    else if ( v67 != *((_QWORD *)v16 + 11) )
    {
      goto LABEL_131;
    }
    v105 = v79;
    v106 = v122;
    v9 = v105 - (_DWORD)v118;
    if ( v114 == (_DWORD)v104 && *(_QWORD *)(*(_QWORD *)v16 + 96LL) == v104 )
    {
      v9 += *((_DWORD *)v122 + 4);
    }
  }
  else
  {
    v106 = v122;
  }
  v99 = v116;
  v107 = v123 + v9;
  v94 = CharPosition;
  xxxDrawMenuItemText(
    v120,
    (__int64)v16,
    a1,
    v107,
    v123 + v116,
    v65,
    CharPosition,
    *(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) & 4);
  if ( v121 )
  {
    v108 = v121;
  }
  else
  {
    v108 = *v120[0];
  }
  if ( !MNIspItemValid(v108, (__int64)v16) )
  {
    goto LABEL_132;
  }
  v109 = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
  v78 = 0LL;
  if ( v109 )
  {
    if ( !MNIspItemStringUnchanged(v16, v65, v67) )
    {
      goto LABEL_131;
    }
  }
  else if ( v67 != *((_QWORD *)v16 + 11) )
  {
    goto LABEL_131;
  }
LABEL_204:
  if ( v94 >= v66 - 1 )
  {
    goto LABEL_131;
  }
  if ( (**(_DWORD **)v16 & 0x2000) == 0 || v114 == (_DWORD)v78 )
  {
    v111 = *((_DWORD *)v106 + 4) + *(_DWORD *)(*(_QWORD *)v16 + 80LL);
  }
  else
  {
    v118 = v78;
    xxxPSMGetTextExtent(a1, (__int64)&v65[v94 + 1], v66 - v94 - 1, (__int64)&v118);
    if ( v121 )
    {
      v110 = v121;
    }
    else
    {
      v110 = *v120[0];
    }
    if ( !MNIspItemValid(v110, (__int64)v16) )
    {
      goto LABEL_132;
    }
    if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !MNIspItemStringUnchanged(v16, v65, v67) )
      {
        goto LABEL_131;
      }
    }
    else if ( v67 != *((_QWORD *)v16 + 11) )
    {
      goto LABEL_131;
    }
    v111 = *(_DWORD *)(*(_QWORD *)v16 + 72LL) - *(_DWORD *)(*(_QWORD *)v16 + 80LL) - (_DWORD)v118;
  }
  v113 = v66 - v94 - 1;
  v81 = a1;
  xxxPSMTextOut(a1, v111, v99, &v65[v94 + 1], v113, ~(*(_DWORD *)(*(_QWORD *)(*v120[0] + 40) + 40LL) << 18) & 0x100000);
  v63 = v121;
LABEL_133:
  if ( !v63 )
  {
    v63 = *v120[0];
  }
  if ( MNIspItemValid(v63, (__int64)v16) && a5 == (_DWORD)v83 && v114 != (_DWORD)v83 && *((_QWORD *)v16 + 2) != v83 )
  {
    v84 = GetOemBitmapInfoForCurrentThread((**(_DWORD **)v16 & 0x2000) != 0 ? 92 : 62);
    v82 = *(_QWORD *)v16;
    v85 = (__int16 *)v84;
    if ( *(_DWORD *)(*(_QWORD *)v16 + 76LL) >= *(__int16 *)(v84 + 6) )
    {
      v86 = PrepareHDCBITSBitmap(0LL);
      if ( v86 )
      {
        v87 = *(_DWORD **)v16;
        v88 = v85[3];
        v89 = v85[2];
        v90 = (int)(*(_DWORD *)(*(_QWORD *)v16 + 76LL) - v88 - 2) / 2;
        if ( v90 <= 0 )
        {
          v90 = 0;
        }
        if ( (*v87 & 0x2000) != 0 )
        {
          v91 = v85[2];
        }
        else
        {
          v91 = v87[18] - v89;
        }
        BltColor(v81, 0LL, v86, v91, v90, v89, v88, *v85, v85[1], 1u);
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v120, v82);
  return 1LL;
}
