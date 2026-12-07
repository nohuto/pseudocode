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
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // r15
  int v13; // r14d
  struct tagITEM *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool v18; // zf
  int v19; // r8d
  __int64 v20; // rax
  LONG v21; // edx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  __int16 *OemBitmapInfoForCurrentThread; // rax
  int v28; // ebx
  struct tagWND *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  struct tagCURSOR *WindowSmIcon; // r15
  unsigned int v33; // r14d
  unsigned int v34; // ebx
  int v35; // r13d
  __int64 v36; // rax
  int v37; // r13d
  int DpiDependentMetric; // r14d
  int v39; // ecx
  __int64 v40; // rdx
  int v41; // r15d
  UINT DpiForSystem; // eax
  UINT v43; // eax
  __int64 v44; // rbx
  __int64 UserSessionState; // rax
  int ObjectW; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r12
  __int64 v50; // r15
  __int64 CompatibleDC; // rbx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned __int8 *v56; // r9
  __int64 v57; // r10
  unsigned int v58; // r8d
  __int64 v59; // rcx
  unsigned int v60; // ebx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // r10
  __int64 v65; // r11
  __m128i *v66; // rbx
  int v67; // r12d
  __int64 v68; // r14
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v70; // r15
  __int64 v71; // rdx
  unsigned int v72; // r8d
  int v73; // eax
  __int16 v74; // r10
  unsigned int v75; // eax
  int v76; // r15d
  __int64 v77; // r13
  __int64 v78; // rax
  struct tagITEM *v79; // r11
  int v80; // r15d
  __int64 v81; // rcx
  Gre::Base *v82; // r12
  __int64 v83; // rdx
  __int64 v84; // r11
  __int64 v85; // rax
  __int16 *v86; // rbx
  __int64 v87; // r10
  _DWORD *v88; // r9
  unsigned int v89; // r11d
  int v90; // r8d
  LONG v91; // eax
  LONG v92; // r9d
  __int64 v93; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v95; // esi
  unsigned int v96; // r15d
  __int64 v97; // rcx
  unsigned int v98; // ecx
  __int64 v99; // rax
  unsigned int v100; // r13d
  __int64 v101; // rcx
  int v102; // eax
  __int64 v103; // rcx
  int v104; // eax
  __int64 v105; // r11
  int v106; // esi
  unsigned __int8 *v107; // r15
  unsigned int v108; // r9d
  __int64 v109; // rcx
  int v110; // eax
  __int64 v111; // rcx
  __int64 v112; // rdx
  unsigned int v114; // [rsp+20h] [rbp-E0h]
  int v115; // [rsp+70h] [rbp-90h]
  int v116; // [rsp+74h] [rbp-8Ch]
  unsigned int v117; // [rsp+74h] [rbp-8Ch]
  struct tagITEM *v119; // [rsp+80h] [rbp-80h] BYREF
  unsigned int CharPosition; // [rsp+88h] [rbp-78h]
  int v121[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v122; // [rsp+A0h] [rbp-60h]
  unsigned __int8 *v123; // [rsp+A8h] [rbp-58h] BYREF
  BOOL v124; // [rsp+B0h] [rbp-50h]
  __int64 v125; // [rsp+B8h] [rbp-48h]
  _OWORD v126[3]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v127[16]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v128; // [rsp+100h] [rbp+0h]
  unsigned __int16 v129; // [rsp+102h] [rbp+2h]
  __int16 v130; // [rsp+11Eh] [rbp+1Eh]
  int v131; // [rsp+120h] [rbp+20h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v121, (__int64)a2);
  v9 = 0;
  v124 = 0;
  v10 = PtiCurrent();
  v11 = *a2;
  v12 = v10;
  v122 = 0LL;
  v13 = 0;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v121, v11);
  v14 = (struct tagITEM *)a2[1];
  v119 = v14;
  v15 = *(_QWORD *)(**(_QWORD **)v121 + 40LL);
  v16 = *(_DWORD *)(v15 + 40) & 1;
  v115 = *(_DWORD *)(v15 + 40) & 1;
  if ( v115 )
  {
    v9 = 2;
    if ( *(int *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 40LL) < 0 )
    {
      v9 = 4;
      goto LABEL_16;
    }
    if ( a5 )
    {
      v17 = *(_QWORD *)v14;
      if ( (*(_DWORD *)(*(_QWORD *)v14 + 4LL) & 8) != 0 )
      {
        v18 = *(_QWORD *)(v17 + 24) == 0LL;
      }
      else
      {
        v18 = *(_QWORD *)(v17 + 32) == 0LL;
      }
      LOBYTE(v13) = !v18;
    }
    else
    {
      v13 = DrawMenuItemCheckMark(a1, v14);
    }
    if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 40LL), 0x1Au)
       || !*(_QWORD *)(*(_QWORD *)v14 + 96LL)
       || v13)
      && (**(_DWORD **)v14 & 0x2000) == 0 )
    {
      v9 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 4;
    }
    goto LABEL_15;
  }
  if ( MNIsFlatMenu(v15, v16) )
  {
LABEL_15:
    LODWORD(v16) = v115;
    goto LABEL_16;
  }
  LODWORD(v16) = 0;
  v124 = *(char *)(*(_QWORD *)v14 + 4LL) < 0;
LABEL_16:
  if ( !*(_QWORD *)(*(_QWORD *)v14 + 96LL)
    || v13 && _bittest((const signed __int32 *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 40LL), 0x1Au) )
  {
    goto LABEL_100;
  }
  if ( a5 )
  {
    goto LABEL_61;
  }
  v19 = *(_DWORD *)(*(_QWORD *)v14 + 4LL);
  v20 = *(_QWORD *)(*(_QWORD *)v14 + 96LL);
  if ( (v19 & 0x20000000) != 0 )
  {
    if ( v20 == 1 )
    {
      goto LABEL_49;
    }
    v21 = v9;
    v22 = v20 - 2;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            if ( v25 != 1 )
            {
              v26 = PrepareHDCBITSBitmap(0LL);
              if ( v26 )
              {
                OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread((unsigned int)*(_QWORD *)(*(_QWORD *)v14 + 96LL) + 79);
                BltColor(
                  a1,
                  0LL,
                  v26,
                  v9,
                  (unsigned int)(*(_DWORD *)(*(_QWORD *)v14 + 76LL) - OemBitmapInfoForCurrentThread[3]) >> 1,
                  OemBitmapInfoForCurrentThread[2],
                  OemBitmapInfoForCurrentThread[3],
                  *OemBitmapInfoForCurrentThread,
                  OemBitmapInfoForCurrentThread[1],
                  1u);
              }
              goto LABEL_100;
            }
            v28 = 25;
            v21 = v9 + 2;
          }
          else
          {
            v28 = 21;
          }
          goto LABEL_38;
        }
        v28 = 18;
      }
      else
      {
        v28 = 22;
        v21 = v9 + 2;
      }
    }
    else
    {
      v28 = 26;
    }
    if ( (v19 & 0x80u) != 0 )
    {
      ++v28;
    }
LABEL_38:
    BitBltSysBmp((__int64)a1, v21, 2u, v28, 1);
LABEL_100:
    v35 = v115;
    goto LABEL_101;
  }
  if ( v20 == -1 )
  {
    xxxSendMenuDrawItemMessage((__int64)a1, 1, (__int64 **)v121, v14, 1, v9, 0LL);
    goto LABEL_100;
  }
  if ( *((_WORD *)v12 + 340) > 0x400u
    || (!*(_QWORD *)(*(_QWORD *)v14 + 56LL) || *((_QWORD *)v14 + 3))
    && ((_DWORD)v16
     || v14 != *(struct tagITEM **)(**(_QWORD **)v121 + 88LL)
     || *(_DWORD *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 44LL) <= 1u
     || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v121 + 88LL) + 96LL) + 96LL)
     || !*((_QWORD *)v14 + 2)) )
  {
LABEL_61:
    v37 = *(_DWORD *)(*(_QWORD *)v14 + 104LL);
    DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
    if ( (_DWORD)v16 )
    {
      v39 = *(_DWORD *)(*(_QWORD *)v14 + 76LL) - DpiDependentMetric;
      v40 = (unsigned int)(v39 >> 31);
      v41 = v39 / 2;
      if ( v39 <= 0 )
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
        DpiDependentMetric = *(_DWORD *)(*(_QWORD *)v14 + 108LL);
      }
      v41 = 0;
      CharPosition = 0;
      if ( *((_QWORD *)v14 + 3) )
      {
        v9 += *(_DWORD *)(GetDpiMetricsForCurrentThread() + 16);
      }
    }
    v44 = *(_QWORD *)(*(_QWORD *)v14 + 96LL);
    UserSessionState = W32GetUserSessionState(*(_QWORD *)v14, v40);
    v125 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44448), v44);
    if ( !v125 )
    {
      goto LABEL_100;
    }
    memset_0(v127, 0, 0x68uLL);
    ObjectW = GreExtGetObjectW(*(Gre::Base **)(*(_QWORD *)v14 + 96LL), 104LL, (__int64)v127);
    v49 = 0LL;
    if ( !a5 || (v48 = *(_QWORD *)v14, **(_DWORD **)v14 == 4) )
    {
      if ( ObjectW != 104 || v130 != 32 || v131 || **(_DWORD **)v14 == 4 )
      {
        v59 = v128 * (unsigned int)v129;
        if ( (_DWORD)v59 == 1 )
        {
          v60 = 12060490;
        }
        else
        {
          v60 = (unsigned int)MNDrawHilite((__int64)v121, v14) != 0 ? 3342344 : 13369376;
        }
        v61 = W32GetUserSessionState(v59, v47);
        GreBitBltInternal(
          (__int64)a1,
          v124 + v9,
          v124 + v41,
          v37,
          DpiDependentMetric,
          *(_QWORD *)(v61 + 44448),
          0,
          0,
          v60,
          0xFFFFFFu,
          0);
      }
      goto LABEL_99;
    }
    v116 = 33488896;
    v50 = 0LL;
    if ( a6 )
    {
      v123 = 0LL;
      memset(v126, 0, 44);
      CompatibleDC = GreCreateCompatibleDC((__int64)a1);
      if ( !CompatibleDC )
      {
        goto LABEL_86;
      }
      memset((char *)&v126[1] + 4, 0, 24);
      LODWORD(v126[0]) = 40;
      *(_QWORD *)((char *)v126 + 4) = __PAIR64__(DpiDependentMetric, v37);
      *(_QWORD *)((char *)v126 + 12) = 2097153LL;
      v52 = GreCreateDIBitmapReal(CompatibleDC, 0, 0LL, (unsigned int *)v126, 0, 0x2Cu, 0, 0LL, 0, 0LL, 0, 0LL, &v123);
      v50 = v52;
      if ( v52 )
      {
        v49 = GreSelectBitmap(CompatibleDC, v52);
        if ( v49 != -1 )
        {
          v55 = W32GetUserSessionState(v54, v53);
          GreAlphaBlend(
            CompatibleDC,
            0,
            0,
            v37,
            DpiDependentMetric,
            *(_QWORD *)(v55 + 44448),
            0,
            0,
            v37,
            DpiDependentMetric,
            33488896);
          if ( v37 * DpiDependentMetric > 0 )
          {
            v56 = v123;
            v57 = (unsigned int)(v37 * DpiDependentMetric);
            do
            {
              v58 = (29 * v56[2] + 150 * v56[1] + 77 * (unsigned int)*v56 + 129) >> 8;
              *(_DWORD *)v56 = v58 | ((v58 | ((v58 | (v56[3] << 8)) << 8)) << 8);
              v56 = v123 + 4;
              v123 += 4;
              --v57;
            }
            while ( v57 );
            v14 = v119;
          }
          BYTE2(v116) = 102;
        }
      }
    }
    else
    {
      CompatibleDC = *(_QWORD *)(W32GetUserSessionState(0LL, v47) + 44448);
      if ( !CompatibleDC )
      {
        goto LABEL_84;
      }
    }
    GreAlphaBlend(
      (__int64)a1,
      v124 + v9,
      v124 + CharPosition,
      v37,
      DpiDependentMetric,
      CompatibleDC,
      0,
      0,
      v37,
      DpiDependentMetric,
      v116);
LABEL_84:
    if ( !a6 )
    {
LABEL_99:
      v62 = W32GetUserSessionState(v48, v47);
      GreSelectBitmap(*(_QWORD *)(v62 + 44448), v125);
      goto LABEL_100;
    }
    if ( v49 == -1 )
    {
LABEL_87:
      if ( v50 )
      {
        GreDecBitmapExclusiveRefCnt(v50, v47);
        GreDeleteObject(v50);
      }
      if ( CompatibleDC )
      {
        GreDeleteDC(CompatibleDC);
      }
      goto LABEL_99;
    }
LABEL_86:
    GreSelectBitmap(CompatibleDC, v49);
    goto LABEL_87;
  }
  while ( 1 )
  {
LABEL_49:
    if ( !*(_QWORD *)(*(_QWORD *)v14 + 56LL) && *(_QWORD *)(**(_QWORD **)v121 + 80LL) )
    {
      SetupFakeMDIAppStuff((__int64)v121, v14);
    }
    v29 = (struct tagWND *)HMValidateHandleNoRip(*(_QWORD *)(*(_QWORD *)v14 + 56LL), 1);
    if ( v29 )
    {
      break;
    }
    if ( !*(_QWORD *)(*(_QWORD *)v14 + 56LL) )
    {
      goto LABEL_56;
    }
    *(_QWORD *)(*(_QWORD *)v14 + 56LL) = 0LL;
  }
  WindowSmIcon = GetWindowSmIcon(v29);
  if ( WindowSmIcon )
  {
    goto LABEL_57;
  }
LABEL_56:
  WindowSmIcon = *(struct tagCURSOR **)(W32GetUserSessionState(v31, v30) + 36312);
LABEL_57:
  v33 = a4 - 2;
  v34 = a3 - 4;
  v35 = v115;
  if ( v115 && v33 < v34 )
  {
    v34 = a4 - 2;
  }
  v36 = W32GetUserSessionState(v31, v30);
  DrawIconEx(a1, v9 + 4, 1u, (__int64)WindowSmIcon, v34, v33, 0, *(_QWORD *)(*(_QWORD *)(v36 + 21056) + 4728LL), 19);
LABEL_101:
  if ( v122 )
  {
    v63 = v122;
  }
  else
  {
    v63 = **(_QWORD **)v121;
  }
  if ( !MNIspItemValid(v63, (__int64)v14) )
  {
    goto LABEL_132;
  }
  if ( a5 != (_DWORD)v65 )
  {
    goto LABEL_132;
  }
  v66 = (__m128i *)*((_QWORD *)v14 + 3);
  if ( !v66 )
  {
    goto LABEL_132;
  }
  v67 = *(_DWORD *)(*(_QWORD *)v14 + 48LL);
  if ( !v67 )
  {
    goto LABEL_132;
  }
  v68 = *((_QWORD *)v14 + 11);
  if ( !v35 || *(_DWORD *)(**(_QWORD **)v121 + 72LL) == (_DWORD)v65 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) != v65 )
    {
      v9 += *(_DWORD *)(*(_QWORD *)v14 + 104LL) + 2;
    }
  }
  else
  {
    v9 = *(_DWORD *)(**(_QWORD **)v121 + 72LL);
  }
  DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
  v70 = *(_QWORD *)v14;
  v71 = DpiMetricsForCurrentThread;
  v123 = (unsigned __int8 *)DpiMetricsForCurrentThread;
  v72 = *(_DWORD *)(DpiMetricsForCurrentThread + 28);
  v117 = v72;
  v73 = *(_DWORD *)(v70 + 76) - *(_DWORD *)(DpiMetricsForCurrentThread + 20) - v72 - 1;
  if ( v73 > 0 )
  {
    v71 = (__int64)v123;
    v117 = v73 / 2 + v72;
  }
  if ( !v35 && !*(_QWORD *)(v70 + 96) )
  {
    v9 += *(_DWORD *)(v71 + 16);
  }
  if ( v66->m128i_i16[0] == 8 && !v35 )
  {
    v66 = (__m128i *)((char *)v66 + 2);
    if ( !--v67 )
    {
      goto LABEL_131;
    }
  }
  CharPosition = FindCharPosition(v66, 9);
  v75 = FindCharPosition(v66, v74);
  v76 = *(_DWORD *)(v70 + 72);
  v77 = v75;
  v78 = GetOemBitmapInfoForCurrentThread(63);
  v79 = 0LL;
  v80 = v76 - *(__int16 *)(v78 + 4) - 2;
  if ( (_DWORD)v77 && (_DWORD)v77 != v67 )
  {
    if ( (**(_DWORD **)v14 & 0x2000) != 0 && v115 )
    {
      v119 = 0LL;
      xxxPSMGetTextExtent(a1, v66, v77, (__int64)&v119);
      if ( v122 )
      {
        v81 = v122;
      }
      else
      {
        v81 = **(_QWORD **)v121;
      }
      if ( !MNIspItemValid(v81, (__int64)v14) )
      {
        goto LABEL_132;
      }
      if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v66, v68) )
        {
          goto LABEL_131;
        }
      }
      else if ( v68 != *((_QWORD *)v14 + 11) )
      {
LABEL_131:
        v64 = v122;
LABEL_132:
        v82 = a1;
        goto LABEL_133;
      }
      v9 = v80 - (_DWORD)v119;
    }
    xxxDrawMenuItemText(
      (__int64 **)v121,
      (__int64)v14,
      a1,
      v124 + v9,
      v124 + v117,
      (unsigned __int16 *)v66,
      v77,
      *(_DWORD *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 40LL) & 4);
    if ( v122 )
    {
      v93 = v122;
    }
    else
    {
      v93 = **(_QWORD **)v121;
    }
    if ( !MNIspItemValid(v93, (__int64)v14) )
    {
      goto LABEL_132;
    }
    IsEnabledDeviceUsageNoInline = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
    v79 = 0LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v66, v68) )
      {
        goto LABEL_131;
      }
    }
    else if ( v68 != *((_QWORD *)v14 + 11) )
    {
      goto LABEL_131;
    }
    v95 = CharPosition;
    if ( CharPosition > (int)v77 + 1 )
    {
      if ( (**(_DWORD **)v14 & 0x2000) == 0 || v115 == (_DWORD)v79 )
      {
        v119 = v79;
        xxxPSMGetTextExtent(a1, (__m128i *)&v66->m128i_i16[v77 + 1], CharPosition - v77 - 1, (__int64)&v119);
        if ( v122 )
        {
          v97 = v122;
        }
        else
        {
          v97 = **(_QWORD **)v121;
        }
        if ( !MNIspItemValid(v97, (__int64)v14) )
        {
          goto LABEL_132;
        }
        if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v66, v68) )
          {
            goto LABEL_131;
          }
        }
        else if ( v68 != *((_QWORD *)v14 + 11) )
        {
          goto LABEL_131;
        }
        v96 = *(_DWORD *)(*(_QWORD *)v14 + 80LL) - (_DWORD)v119;
      }
      else
      {
        v96 = v80 - *(_DWORD *)(*(_QWORD *)v14 + 80LL);
      }
      v98 = v95 - v77 - 1;
      v99 = v77 + 1;
      v100 = v117;
      xxxPSMTextOut(
        a1,
        v96,
        v117,
        (WCHAR *)v66 + v99,
        v98,
        ~(*(_DWORD *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 40LL) << 18) & 0x100000);
      if ( v122 )
      {
        v101 = v122;
      }
      else
      {
        v101 = **(_QWORD **)v121;
      }
      if ( !MNIspItemValid(v101, (__int64)v14) )
      {
        goto LABEL_132;
      }
      v102 = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
      v79 = 0LL;
      if ( v102 )
      {
        if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v66, v68) )
        {
          goto LABEL_131;
        }
      }
      else if ( v68 != *((_QWORD *)v14 + 11) )
      {
        goto LABEL_131;
      }
      goto LABEL_203;
    }
LABEL_202:
    v100 = v117;
LABEL_203:
    v107 = v123;
    goto LABEL_204;
  }
  if ( !CharPosition || (_DWORD)v77 != v67 )
  {
    v95 = CharPosition;
    goto LABEL_202;
  }
  if ( (**(_DWORD **)v14 & 0x2000) != 0 )
  {
    v119 = 0LL;
    xxxPSMGetTextExtent(a1, v66, CharPosition, (__int64)&v119);
    if ( v122 )
    {
      v103 = v122;
    }
    else
    {
      v103 = **(_QWORD **)v121;
    }
    if ( !MNIspItemValid(v103, (__int64)v14) )
    {
      goto LABEL_132;
    }
    v104 = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
    v105 = 0LL;
    if ( v104 )
    {
      if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v66, v68) )
      {
        goto LABEL_131;
      }
    }
    else if ( v68 != *((_QWORD *)v14 + 11) )
    {
      goto LABEL_131;
    }
    v106 = v80;
    v107 = v123;
    v9 = v106 - (_DWORD)v119;
    if ( v115 == (_DWORD)v105 && *(_QWORD *)(*(_QWORD *)v14 + 96LL) == v105 )
    {
      v9 += *((_DWORD *)v123 + 4);
    }
  }
  else
  {
    v107 = v123;
  }
  v100 = v117;
  v108 = v124 + v9;
  v95 = CharPosition;
  xxxDrawMenuItemText(
    (__int64 **)v121,
    (__int64)v14,
    a1,
    v108,
    v124 + v117,
    (unsigned __int16 *)v66,
    CharPosition,
    *(_DWORD *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 40LL) & 4);
  if ( v122 )
  {
    v109 = v122;
  }
  else
  {
    v109 = **(_QWORD **)v121;
  }
  if ( !MNIspItemValid(v109, (__int64)v14) )
  {
    goto LABEL_132;
  }
  v110 = Feature_2699007288__private_IsEnabledDeviceUsageNoInline();
  v79 = 0LL;
  if ( v110 )
  {
    if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v66, v68) )
    {
      goto LABEL_131;
    }
  }
  else if ( v68 != *((_QWORD *)v14 + 11) )
  {
    goto LABEL_131;
  }
LABEL_204:
  if ( v95 >= v67 - 1 )
  {
    goto LABEL_131;
  }
  if ( (**(_DWORD **)v14 & 0x2000) == 0 || v115 == (_DWORD)v79 )
  {
    v112 = (unsigned int)(*((_DWORD *)v107 + 4) + *(_DWORD *)(*(_QWORD *)v14 + 80LL));
  }
  else
  {
    v119 = v79;
    xxxPSMGetTextExtent(a1, (__m128i *)&v66->m128i_i16[v95 + 1], v67 - v95 - 1, (__int64)&v119);
    if ( v122 )
    {
      v111 = v122;
    }
    else
    {
      v111 = **(_QWORD **)v121;
    }
    if ( !MNIspItemValid(v111, (__int64)v14) )
    {
      goto LABEL_132;
    }
    if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !MNIspItemStringUnchanged(v14, (unsigned __int16 *)v66, v68) )
      {
        goto LABEL_131;
      }
    }
    else if ( v68 != *((_QWORD *)v14 + 11) )
    {
      goto LABEL_131;
    }
    v112 = (unsigned int)(*(_DWORD *)(*(_QWORD *)v14 + 72LL) - *(_DWORD *)(*(_QWORD *)v14 + 80LL) - (_DWORD)v119);
  }
  v114 = v67 - v95 - 1;
  v82 = a1;
  xxxPSMTextOut(
    a1,
    v112,
    v100,
    &v66->m128i_u16[v95 + 1],
    v114,
    ~(*(_DWORD *)(*(_QWORD *)(**(_QWORD **)v121 + 40LL) + 40LL) << 18) & 0x100000);
  v64 = v122;
LABEL_133:
  if ( !v64 )
  {
    v64 = **(_QWORD **)v121;
  }
  if ( MNIspItemValid(v64, (__int64)v14) && a5 == (_DWORD)v84 && v115 != (_DWORD)v84 && *((_QWORD *)v14 + 2) != v84 )
  {
    v85 = GetOemBitmapInfoForCurrentThread((**(_DWORD **)v14 & 0x2000) != 0 ? 92 : 62);
    v83 = *(_QWORD *)v14;
    v86 = (__int16 *)v85;
    if ( *(_DWORD *)(*(_QWORD *)v14 + 76LL) >= *(__int16 *)(v85 + 6) )
    {
      v87 = PrepareHDCBITSBitmap(0LL);
      if ( v87 )
      {
        v88 = *(_DWORD **)v14;
        v89 = v86[3];
        v90 = v86[2];
        v91 = (int)(*(_DWORD *)(*(_QWORD *)v14 + 76LL) - v89 - 2) / 2;
        if ( v91 <= 0 )
        {
          v91 = 0;
        }
        if ( (*v88 & 0x2000) != 0 )
        {
          v92 = v86[2];
        }
        else
        {
          v92 = v88[18] - v90;
        }
        BltColor(v82, 0LL, v87, v92, v91, v90, v89, *v86, v86[1], 1u);
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v121, v83);
  return 1LL;
}
