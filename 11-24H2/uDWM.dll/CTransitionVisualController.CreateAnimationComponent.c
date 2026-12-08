/*
 * XREFs of ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_MoveOwnedWindowTreeOffscreen@CTransitionVisualController@@KAXPEAVCWindowData@@@Z
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?_RecursivelyRenderOwnedWindows@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?_RemoveSnapshotFromVisualTreeIfExists@CTransitionVisualController@@IEAAXPEAVCTransitionWindowSnapshot@@@Z
 *     ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 *     ?_StageClone@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_N2PEA_N@Z
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?ForceShowWindow@CTopLevelWindow@@QEAAX_N@Z
 *     ?GetBrush@CTransitionWindowSnapshot@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAM@Z
 *     ?GetClonableOwnedWindowCount@CTransitionVisualController@@SAHPEAVCWindowData@@@Z
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?GetStoredSnapshotNoRef@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAPEAVCTransitionWindowSnapshot@@@Z
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEA_NPEAUD2D_POINT_3F@@@Z
 *     ?GetSurfaceFromThumbnail@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@_NPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAUD2D_POINT_3F@@@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?IsGhostWindow@CWindowData@@QEBA_NPEAPEAUHWND__@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RecordWindowRect@CAnimationComponent@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginClip@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetClientAreaBrush@CAnimatedTransitionVisual@@QEAAJPEAVCImageLegacyMilBrushProxy@@PEAVCCachedVisualImageProxy@@PEAUD2D_POINT_3F@@@Z
 *     ?SetEndClip@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetStagingVisual@CAnimationComponent@@QEAAXPEAVCVisual@@@Z
 *     ?SetTransitionStoryboardAndTarget@CAnimatedTransitionVisual@@QEAAXHH@Z
 *     ?SetTransitionVisual@CAnimationComponent@@QEAAXPEAVCAnimatedTransitionVisual@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     ?StealStagedVisual@CAnimatedTransitionVisual@@QEAAJPEAVCContainerVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pddddddd_EtwEventWriteTransfer
 *     McTemplateU0pp_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransitionVisualController::CreateAnimationComponent(
        CTransitionVisualController *a1,
        struct CWindowData *WindowDataByHwnd,
        unsigned int a3,
        char a4,
        int a5,
        struct CStoryboard *a6,
        LPRECT lprc,
        CVisual *a8,
        int a9,
        char a10,
        struct CAnimationComponent **a11)
{
  __int64 v13; // r13
  unsigned int v14; // ebx
  signed __int32 v15; // edi
  tagRECT *v16; // r14
  unsigned __int8 v17; // r15
  unsigned int v18; // eax
  int v19; // edx
  int v20; // edi
  int v21; // ecx
  int v22; // eax
  HWND *v23; // rdx
  int v24; // ebx
  int v25; // ecx
  int v26; // eax
  bool v27; // zf
  bool v28; // di
  bool IsGhostWindow; // dl
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // r12
  char v33; // bl
  CMILRefCountBase *v34; // rax
  int Brush; // eax
  CTransitionVisualController *v36; // rcx
  __int64 v37; // r8
  CVisual *v38; // rbx
  char v39; // r14
  struct CVisual *v40; // r15
  CMILRefCountBase *v41; // r12
  DWORD v42; // r9d
  int v44; // eax
  int v45; // eax
  char v46; // di
  __int64 v47; // r9
  struct tagRECT *v48; // r9
  CTransitionVisualController *v49; // rbx
  signed __int32 DesktopAnimationComponent; // eax
  CTransitionVisualController *v51; // rcx
  CTransitionVisualController *v52; // rcx
  bool IsRTL; // al
  struct tagRECT v54; // xmm0
  LONG v55; // eax
  LONG v56; // ecx
  __m128i v57; // xmm0
  LONG v58; // ecx
  LONG v59; // r8d
  LONG v60; // edx
  __m128i v61; // xmm0
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int16 v64; // r14
  int *v65; // rbx
  CAnimationComponent **v66; // r10
  const struct tagRECT *v67; // r9
  int v68; // r13d
  int v69; // ecx
  int v70; // eax
  const struct tagRECT *v71; // r9
  CTransitionVisualController **v72; // rax
  struct CWindowData *v73; // rdx
  const struct tagRECT *v74; // r8
  signed __int32 v75; // eax
  CBaseObject *v76; // rcx
  signed __int32 v77; // eax
  signed __int32 v78; // eax
  signed __int32 v79; // eax
  CVisual *v80; // rbx
  signed __int32 v81; // eax
  __int64 v82; // rcx
  char v83; // r8
  CVisual *v84; // r9
  struct CWindowData *v85; // rdx
  struct tagRECT *v86; // r9
  char v87; // r8
  struct CVisual *v88; // rdx
  unsigned int v89; // [rsp+28h] [rbp-E0h]
  char v90; // [rsp+58h] [rbp-B0h]
  bool v91; // [rsp+59h] [rbp-AFh]
  char v92; // [rsp+5Ah] [rbp-AEh]
  char v93; // [rsp+5Bh] [rbp-ADh]
  bool v94; // [rsp+5Ch] [rbp-ACh]
  struct CVisual *v95; // [rsp+60h] [rbp-A8h] BYREF
  bool v96[4]; // [rsp+68h] [rbp-A0h] BYREF
  char v97; // [rsp+6Ch] [rbp-9Ch]
  char v98; // [rsp+6Dh] [rbp-9Bh]
  char v99; // [rsp+6Eh] [rbp-9Ah]
  int v100; // [rsp+70h] [rbp-98h]
  unsigned int v101; // [rsp+74h] [rbp-94h]
  float v102[2]; // [rsp+78h] [rbp-90h] BYREF
  CVisual *v103; // [rsp+80h] [rbp-88h] BYREF
  struct tagPOINT v104; // [rsp+88h] [rbp-80h] BYREF
  CMILRefCountBase *v105; // [rsp+90h] [rbp-78h]
  CTransitionVisualController *v106; // [rsp+98h] [rbp-70h]
  int v107; // [rsp+A0h] [rbp-68h]
  CBaseObject *v108; // [rsp+A8h] [rbp-60h] BYREF
  CBaseObject *v109; // [rsp+B0h] [rbp-58h] BYREF
  int v110; // [rsp+B8h] [rbp-50h]
  struct CAnimationComponent **v111; // [rsp+C0h] [rbp-48h] BYREF
  struct tagRECT v112; // [rsp+C8h] [rbp-40h] BYREF
  struct tagRECT v113; // [rsp+D8h] [rbp-30h] BYREF
  struct CTransitionWindowSnapshot *v114; // [rsp+E8h] [rbp-20h] BYREF
  struct CStoryboard *v115; // [rsp+F0h] [rbp-18h]
  CBaseObject *v116; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v117; // [rsp+100h] [rbp-8h] BYREF
  struct tagRECT v118; // [rsp+108h] [rbp+0h] BYREF

  v98 = a4;
  v101 = a3;
  v106 = a1;
  v107 = a5;
  v115 = a6;
  v103 = a8;
  v111 = a11;
  v95 = 0LL;
  v13 = 0LL;
  *(_QWORD *)&v113.left = 0LL;
  v105 = 0LL;
  v108 = 0LL;
  v109 = 0LL;
  v112.left = 1065353216;
  v112.top = 1065353216;
  v112.right = 1065353216;
  v14 = a3 & 0xFFF;
  v110 = (*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD))(*(_QWORD *)a6 + 120LL))(a6, a3 & 0xFFF) & 0x10;
  v116 = 0LL;
  v15 = CTransitionVisualController::_SetDesktopId(a1, *((_QWORD *)WindowDataByHwnd + 17));
  if ( v15 < 0 )
  {
    v89 = 834;
    goto LABEL_60;
  }
  v16 = 0LL;
  if ( !v110 )
  {
    v16 = lprc;
  }
  v17 = 0;
  v117 = 0LL;
  if ( *((_DWORD *)WindowDataByHwnd + 32) == 1
    && (unsigned int)GetDesktopID(1LL, (__int64)&v117)
    && *((_QWORD *)WindowDataByHwnd + 5) == CWindowList::GetShellWindowForDesktop(
                                              *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                              v117) )
  {
    v118 = 0LL;
    CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)WindowDataByHwnd + 3, &v118);
    v48 = &v118;
    if ( v16 )
    {
      v48 = v16;
    }
    v49 = v106;
    DesktopAnimationComponent = CTransitionVisualController::CreateDesktopAnimationComponent(
                                  v106,
                                  WindowDataByHwnd,
                                  v107,
                                  v48,
                                  0,
                                  (*((_DWORD *)WindowDataByHwnd + 186) & 0x4000000) != 0,
                                  a6,
                                  v111);
    v15 = DesktopAnimationComponent;
    if ( DesktopAnimationComponent < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        DesktopAnimationComponent,
        0x354u,
        0LL);
      return (unsigned int)v15;
    }
    goto LABEL_106;
  }
  v100 = 0;
  v118 = 0LL;
  v114 = 0LL;
  v104 = 0LL;
  v96[1] = 0;
  v99 = 0;
  v94 = 0;
  v18 = *((_DWORD *)WindowDataByHwnd + 186);
  LODWORD(v102[0]) = (v18 >> 18) & 1;
  if ( v98
    && (v18 & 0x20000000) != 0
    && (int)CTransitionVisualController::GetStoredSnapshotNoRef(v106, *((HWND *)WindowDataByHwnd + 5), &v114) >= 0 )
  {
    v90 = 1;
LABEL_12:
    v92 = 0;
    goto LABEL_13;
  }
  v90 = 0;
  if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x2000000) != 0 )
  {
    goto LABEL_12;
  }
  v92 = 1;
  if ( ((*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD))(*(_QWORD *)a6 + 120LL))(a6, v14) & 0x20) != 0 )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( v110
    || (v93 = 0, ((*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD))(*(_QWORD *)a6 + 120LL))(a6, v14) & 0x40) != 0) )
  {
    v93 = 1;
  }
  v19 = *((_DWORD *)WindowDataByHwnd + 189) - *((_DWORD *)WindowDataByHwnd + 187);
  v20 = *((_DWORD *)WindowDataByHwnd + 197) - *((_DWORD *)WindowDataByHwnd + 195);
  v21 = 0;
  if ( v20 >= 0 )
  {
    v21 = *((_DWORD *)WindowDataByHwnd + 197) - *((_DWORD *)WindowDataByHwnd + 195);
  }
  v22 = 0;
  if ( v19 >= 0 )
  {
    v22 = *((_DWORD *)WindowDataByHwnd + 189) - *((_DWORD *)WindowDataByHwnd + 187);
  }
  if ( v22 > v21 )
  {
    v20 = 0;
    if ( v19 >= 0 )
    {
      v20 = *((_DWORD *)WindowDataByHwnd + 189) - *((_DWORD *)WindowDataByHwnd + 187);
    }
  }
  else if ( v20 < 0 )
  {
    v20 = 0;
  }
  v23 = (HWND *)(unsigned int)(*((_DWORD *)WindowDataByHwnd + 190) - *((_DWORD *)WindowDataByHwnd + 188));
  v24 = *((_DWORD *)WindowDataByHwnd + 198) - *((_DWORD *)WindowDataByHwnd + 196);
  v25 = 0;
  if ( v24 >= 0 )
  {
    v25 = *((_DWORD *)WindowDataByHwnd + 198) - *((_DWORD *)WindowDataByHwnd + 196);
  }
  v26 = 0;
  if ( (int)v23 >= 0 )
  {
    v26 = *((_DWORD *)WindowDataByHwnd + 190) - *((_DWORD *)WindowDataByHwnd + 188);
  }
  if ( v26 > v25 )
  {
    v24 = 0;
    if ( (int)v23 >= 0 )
    {
      v24 = *((_DWORD *)WindowDataByHwnd + 190) - *((_DWORD *)WindowDataByHwnd + 188);
    }
  }
  else if ( v24 < 0 )
  {
    v24 = 0;
  }
  if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x10000000) == 0
    || (v97 = 1, (int)CTransitionVisualController::GetClonableOwnedWindowCount(WindowDataByHwnd) <= 0) )
  {
    v97 = 0;
  }
  if ( (*((_DWORD *)WindowDataByHwnd + 29) & 0x20000000) == 0
    && !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 516)
    || (v27 = *((_QWORD *)WindowDataByHwnd + 60) == 0LL, v96[3] = 1, v27) )
  {
    v96[3] = 0;
  }
  if ( !a10 )
  {
    goto LABEL_34;
  }
  v44 = 0;
  if ( *((_DWORD *)WindowDataByHwnd + 14) - *((_DWORD *)WindowDataByHwnd + 12) >= 0 )
  {
    v44 = *((_DWORD *)WindowDataByHwnd + 14) - *((_DWORD *)WindowDataByHwnd + 12);
  }
  if ( v44 < v20 )
  {
    goto LABEL_34;
  }
  v45 = 0;
  if ( *((_DWORD *)WindowDataByHwnd + 15) - *((_DWORD *)WindowDataByHwnd + 13) >= 0 )
  {
    v45 = *((_DWORD *)WindowDataByHwnd + 15) - *((_DWORD *)WindowDataByHwnd + 13);
  }
  if ( v45 < v24
    || (*((_DWORD *)WindowDataByHwnd + 186) & 0x1000000) != 0
    && (*((_DWORD *)WindowDataByHwnd + 187) || *((_DWORD *)WindowDataByHwnd + 188)) )
  {
LABEL_34:
    v28 = 0;
  }
  else
  {
    v28 = 1;
  }
  v96[0] = v28;
  IsGhostWindow = CWindowData::IsGhostWindow((HWND *)WindowDataByHwnd, v23);
  v91 = IsGhostWindow;
  v30 = *((_DWORD *)WindowDataByHwnd + 186);
  if ( (v30 & 0x200000) == 0 )
  {
    goto LABEL_36;
  }
  if ( (v30 & 0x10000000) != 0 )
  {
    if ( (unsigned int)CTransitionVisualController::GetClonableOwnedWindowCount(WindowDataByHwnd) )
    {
      goto LABEL_36;
    }
    IsGhostWindow = v91;
  }
  if ( (*((_BYTE *)WindowDataByHwnd + 736) & 4) == 0
    && !IsGhostWindow
    && ((*((_DWORD *)WindowDataByHwnd + 186) & 0x1000000) == 0
     || !*((_DWORD *)WindowDataByHwnd + 187) && !*((_DWORD *)WindowDataByHwnd + 188)) )
  {
    v96[2] = 1;
    goto LABEL_37;
  }
LABEL_36:
  v96[2] = 0;
  IsGhostWindow = v91;
LABEL_37:
  v31 = *((_DWORD *)WindowDataByHwnd + 140);
  if ( v31 == 1 && (v32 = **((_QWORD **)WindowDataByHwnd + 67), (*(_DWORD *)(v32 + 36) & 0x900000) == 0x900000) )
  {
    v17 = 1;
  }
  else
  {
    v32 = 0LL;
  }
  v33 = 0;
  if ( IsGhostWindow && !v17 && (*((_BYTE *)WindowDataByHwnd + 740) & 1) != 0 && v28 && v31 )
  {
    v67 = v16;
    if ( !v16 )
    {
      v67 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    if ( (int)CTransitionVisualController::GetSurfaceFromThumbnail(
                **((_QWORD **)WindowDataByHwnd + 67),
                *(_QWORD *)(**((_QWORD **)WindowDataByHwnd + 67) + 24LL),
                *((_DWORD *)WindowDataByHwnd + 186),
                v67,
                v93,
                &v108,
                &v109,
                (float *)&v112.left) >= 0 )
    {
      v92 = 0;
      v33 = 1;
    }
  }
  if ( !v90 && !*((_QWORD *)WindowDataByHwnd + 3) )
  {
    WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                         *((HWND *)WindowDataByHwnd + 5));
    if ( !WindowDataByHwnd )
    {
      v15 = -2147024890;
      v89 = 915;
      goto LABEL_60;
    }
  }
  v34 = (CMILRefCountBase *)DefaultHeap::AllocClear(0xA0uLL);
  v105 = v34;
  if ( !v34 )
  {
    v105 = 0LL;
    goto LABEL_59;
  }
  v105 = (CMILRefCountBase *)CAnimationComponent::CAnimationComponent(
                               (__int64)v34,
                               *((_QWORD *)WindowDataByHwnd + 5),
                               v101,
                               v107,
                               (__int64)v115);
  if ( !v105 )
  {
LABEL_59:
    v15 = -2147024882;
    v89 = 919;
LABEL_60:
    v42 = v15;
LABEL_61:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v42,
      v89,
      0LL);
LABEL_62:
    v40 = v95;
    goto LABEL_63;
  }
  v15 = CTransitionVisualController::_EnsureTransitionVisualRoot(v106);
  if ( v15 < 0 )
  {
    v89 = 921;
    goto LABEL_60;
  }
  Brush = CTransitionVisualController::_EnsureStagingVisualRoot(v106);
  v15 = Brush;
  if ( Brush < 0 )
  {
    v89 = 922;
    goto LABEL_88;
  }
  if ( v17
    || CWindowData::IsImmersiveWindow(WindowDataByHwnd) && (*((_BYTE *)WindowDataByHwnd + 740) & 0x10) != 0 && v92 )
  {
    v68 = 8 * v17 + 2;
    v100 = v68;
    v38 = (CVisual *)v16;
    if ( v103 && v16 )
    {
      v38 = v103;
    }
    if ( (v101 & 0x4000000) != 0 || v91 )
    {
      v69 = 4096;
      v70 = 12288;
    }
    else
    {
      v69 = 0;
      v70 = 0x2000;
    }
    if ( v38 )
    {
      v70 = v69;
    }
    v84 = v38;
    if ( !v38 )
    {
      v84 = (struct CWindowData *)((char *)WindowDataByHwnd + 48);
    }
    if ( v17 )
    {
      v85 = *(struct CWindowData **)(v32 + 24);
    }
    else
    {
      v85 = WindowDataByHwnd;
    }
    v41 = v105;
    v40 = v95;
    if ( (int)CTransitionVisualController::GetIconicThumbnailRepresentation(
                (__int64)&v116,
                (__int64)v85,
                v105,
                (__int64)v84,
                v70,
                &v116) >= 0 )
    {
      v76 = v116;
      v104 = (struct tagPOINT)v116;
      v100 = v68;
      goto LABEL_110;
    }
LABEL_222:
    v76 = (CBaseObject *)v104;
    goto LABEL_110;
  }
  if ( !v96[0] )
  {
    goto LABEL_83;
  }
  if ( !v33 )
  {
    v71 = v16;
    if ( !v16 )
    {
      v71 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
    }
    if ( v91 && *((_DWORD *)WindowDataByHwnd + 140) )
    {
      v72 = (CTransitionVisualController **)*((_QWORD *)WindowDataByHwnd + 67);
      v36 = *v72;
      v73 = (struct CWindowData *)*((_QWORD *)*v72 + 3);
    }
    else
    {
      v73 = WindowDataByHwnd;
    }
    if ( (int)CTransitionVisualController::GetSurfaceFromThumbnail(
                (__int64)v36,
                (__int64)v73,
                *((_DWORD *)WindowDataByHwnd + 186),
                v71,
                v93,
                &v108,
                &v109,
                (float *)&v112.left) < 0 )
    {
LABEL_83:
      if ( a10 )
      {
        v74 = v16;
        if ( !v16 )
        {
          v74 = (const struct tagRECT *)((char *)WindowDataByHwnd + 48);
        }
        v46 = v90;
        v41 = v105;
        if ( (int)CTransitionVisualController::GetSurfaceFromExistingAnimationComponent(
                    v106,
                    v105,
                    v74,
                    v90,
                    &v108,
                    &v109,
                    &v96[1],
                    (struct D2D_POINT_3F *)&v112) >= 0 )
        {
          v100 = 3;
          if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
          {
            CTransitionVisualController::_MoveWindowOffscreen(*((struct CTopLevelWindow **)WindowDataByHwnd + 55), 1);
          }
          if ( v96[1] )
          {
            *((_BYTE *)v41 + 67) = 1;
          }
          goto LABEL_51;
        }
      }
      else
      {
        v41 = v105;
        v46 = v90;
      }
      if ( v96[2] )
      {
        v100 = 6;
        Brush = CContainerVisual::Create((CBaseObject ***)&v95);
        v15 = Brush;
        if ( Brush < 0 )
        {
          v89 = 1004;
          goto LABEL_88;
        }
        v40 = v95;
        v75 = CTransitionVisualController::_StageClone(
                v106,
                *((struct tagPOINT **)WindowDataByHwnd + 55),
                v95,
                v47,
                1,
                0LL);
        v15 = v75;
        if ( v75 >= 0 )
        {
          v99 = 1;
          v38 = (CVisual *)v16;
          v39 = 0;
          goto LABEL_53;
        }
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
          2LL,
          v75,
          0x3EDu,
          0LL);
LABEL_63:
        if ( v108 )
        {
          CBaseObject::Release(v108);
        }
        v41 = v105;
        if ( !v105 )
        {
          goto LABEL_66;
        }
        goto LABEL_247;
      }
      if ( v46 )
      {
        v100 = 7;
        if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
        {
          CTransitionVisualController::_MoveOwnedWindowTreeOffscreen((struct CTopLevelWindow **)WindowDataByHwnd);
        }
        v102[0] = 0.0;
        Brush = CTransitionWindowSnapshot::GetBrush(v114, &v108, &v109, v102);
        v15 = Brush;
        if ( Brush >= 0 )
        {
          *(float *)&v112.top = 1.0 / v102[0];
          *(float *)&v112.left = 1.0 / v102[0];
          *((_BYTE *)v41 + 67) = 1;
          v38 = (CVisual *)v16;
          v39 = 1;
          goto LABEL_52;
        }
        v89 = 1026;
LABEL_88:
        v42 = Brush;
        goto LABEL_61;
      }
      if ( a10 && v96[3] && *(_QWORD *)(*((_QWORD *)WindowDataByHwnd + 60) + 24LL) )
      {
        v100 = 11;
        if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 516) && v16 )
        {
          OffsetRect(v16, -*((_DWORD *)WindowDataByHwnd + 16), -*((_DWORD *)WindowDataByHwnd + 18));
          OffsetRect(v16, -*((_DWORD *)WindowDataByHwnd + 24), -*((_DWORD *)WindowDataByHwnd + 26));
        }
        v76 = *(CBaseObject **)(*((_QWORD *)WindowDataByHwnd + 60) + 24LL);
        v104 = (struct tagPOINT)v76;
        v38 = (CVisual *)v16;
      }
      else
      {
        v38 = (CVisual *)v16;
        if ( v97 )
        {
          v103 = 0LL;
          v100 = 8;
          CTransitionVisualController::_RecursivelyRenderOwnedWindows(v36, WindowDataByHwnd, v37);
          v77 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
          v15 = v77;
          if ( v77 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
              2LL,
              v77,
              0x422u,
              0LL);
          }
          else
          {
            v78 = CContainerVisual::Create((CBaseObject ***)&v95);
            v15 = v78;
            if ( v78 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                2LL,
                v78,
                0x426u,
                0LL);
            }
            else
            {
              v103 = 0LL;
              v79 = CContainerVisual::Create((CBaseObject ***)&v103);
              v15 = v79;
              if ( v79 >= 0 )
              {
                v80 = v103;
                v40 = v95;
                v15 = CContainerVisual::AddChild(v95, (CMILRefCountBase ***)v103);
                if ( v15 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(
                    20,
                    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                    2LL,
                    v15,
                    0x428u,
                    0LL);
                }
                else
                {
                  v104.x = -*((_DWORD *)WindowDataByHwnd + 12);
                  v104.y = -*((_DWORD *)WindowDataByHwnd + 13);
                  CVisual::SetOffset((struct tagPOINT *)v80, &v104);
                  v81 = CTransitionVisualController::_StageCloneWithOwnedWindows(
                          (__int64)v106,
                          *((CTopLevelWindow **)WindowDataByHwnd + 55),
                          v80,
                          a9,
                          SLODWORD(v102[0]));
                  v15 = v81;
                  if ( v81 >= 0 )
                  {
                    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
                    {
                      McTemplateU0pp_EtwEventWriteTransfer(
                        v82,
                        &CommitChannel_Transition_OwnedWindow,
                        WindowDataByHwnd,
                        *((_QWORD *)WindowDataByHwnd + 5));
                    }
                    CAnimationComponent::SetStagingVisual(v41, v40);
                    if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x20000000) != 0 )
                    {
                      if ( v98 != v83 )
                      {
                        *((_BYTE *)v41 + 67) = 1;
                      }
                      if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x20000000) != 0 )
                      {
                        CTransitionVisualController::_MoveOwnedWindowTreeOffscreen((struct CTopLevelWindow **)WindowDataByHwnd);
                      }
                    }
                    v104 = *(struct tagPOINT *)(*((_QWORD *)v80 + 19) + 8LL * LODWORD(v102[0]));
                    v94 = (*((_DWORD *)WindowDataByHwnd + 186) & 0x80000) != 0
                       && (*((_BYTE *)WindowDataByHwnd + 737) & 0x20) != 0;
                    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v103);
                    v38 = (CVisual *)v16;
                    goto LABEL_222;
                  }
                  MilInstrumentationCheckHR_MaybeFailFast(
                    20,
                    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                    2LL,
                    v81,
                    0x42Fu,
                    0LL);
                }
                wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v103);
                goto LABEL_63;
              }
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
                2LL,
                v79,
                0x427u,
                0LL);
            }
          }
          wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v103);
          goto LABEL_62;
        }
        v76 = 0LL;
      }
      v40 = v95;
LABEL_110:
      v39 = 0;
      if ( v76 )
      {
        goto LABEL_111;
      }
      goto LABEL_53;
    }
  }
  v100 = 4;
  if ( CTransitionVisualController::HasVisibleStyle(*((HWND *)WindowDataByHwnd + 5)) )
  {
    CTransitionVisualController::_MoveWindowOffscreen(*((struct CTopLevelWindow **)WindowDataByHwnd + 55), 1);
  }
LABEL_51:
  v38 = (CVisual *)v16;
  v39 = 0;
LABEL_52:
  v40 = v95;
LABEL_53:
  if ( !v108 )
  {
    v100 = 9;
    v104 = (struct tagPOINT)*((_QWORD *)WindowDataByHwnd + 55);
    CTransitionVisualController::_MoveWindowOffscreen(*(struct CTopLevelWindow **)&v104, 1);
    CTopLevelWindow::ForceShowWindow(*((CTopLevelWindow **)WindowDataByHwnd + 55), 1);
  }
  v41 = v105;
LABEL_111:
  CAnimationComponent::RecordWindowRect(v41);
  if ( !IsRectEmpty((const RECT *)((char *)WindowDataByHwnd + 812)) )
  {
    *(_OWORD *)((char *)v41 + 104) = *(_OWORD *)((char *)WindowDataByHwnd + 812);
    *((_DWORD *)v41 + 17) = 2;
  }
  CTransitionVisualController::_StopAnimations(v52, (HWND *)WindowDataByHwnd);
  v15 = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)&v113);
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v15,
      0x466u,
      0LL);
    v13 = *(_QWORD *)&v113.left;
    goto LABEL_63;
  }
  IsRTL = CStoryboard::IsRTL();
  v13 = *(_QWORD *)&v113.left;
  *(_BYTE *)(*(_QWORD *)&v113.left + 924LL) = IsRTL;
  if ( v38 )
  {
    v54 = *(struct tagRECT *)v38;
  }
  else if ( v39 )
  {
    v54 = *(struct tagRECT *)(*(_QWORD *)(*((_QWORD *)v114 + 30) + 32LL) + 48LL);
  }
  else
  {
    v54 = *(struct tagRECT *)((char *)v41 + 88);
  }
  v118 = v54;
  v55 = v54.right - v54.left;
  if ( v54.right - v54.left < 0 )
  {
    v55 = 0;
  }
  v113.left = v55;
  v56 = v118.bottom - v118.top;
  if ( v118.bottom - v118.top < 0 )
  {
    v56 = 0;
  }
  v113.top = v56;
  *(_QWORD *)(v13 + 904) = *(_QWORD *)&v113.left;
  if ( !v38 )
  {
    v57 = *(__m128i *)((char *)v41 + 120);
    v58 = 0;
    if ( v118.right - v118.left >= 0 )
    {
      v58 = v118.right - v118.left;
    }
    v59 = *(_OWORD *)((char *)v41 + 120);
    v118.right = v58 - v57.m128i_i32[1];
    v60 = 0;
    if ( v118.bottom - v118.top >= 0 )
    {
      v60 = v118.bottom - v118.top;
    }
    v61 = _mm_srli_si128(v57, 8);
    v118.bottom = v60 - v61.m128i_i32[1];
    v118.left = v59;
    v118.top = _mm_cvtsi128_si32(v61);
  }
  if ( v108 )
  {
    v15 = CAnimatedTransitionVisual::SetClientAreaBrush(
            (CAnimatedTransitionVisual *)v13,
            v108,
            v109,
            (struct D2D_POINT_3F *)&v112);
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v15,
        0x493u,
        0LL);
      goto LABEL_63;
    }
    goto LABEL_132;
  }
  if ( v99 )
  {
    v15 = CAnimatedTransitionVisual::StealStagedVisual((CContainerVisual **)v13, (CContainerVisual **)v40);
    if ( v15 >= 0 )
    {
LABEL_132:
      v64 = v101;
LABEL_133:
      v65 = (int *)v115;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0pddddddd_EtwEventWriteTransfer(
          v63,
          v62,
          *((_QWORD *)WindowDataByHwnd + 5),
          *((_DWORD *)v115 + 18),
          v64,
          v100,
          v118.left,
          v118.top,
          v118.right,
          v118.bottom);
      }
      if ( v110 )
      {
        v112 = *(struct tagRECT *)((char *)WindowDataByHwnd + 748);
        v113 = *(struct tagRECT *)((char *)WindowDataByHwnd + 780);
        CAnimatedTransitionVisual::SetBeginClip((CAnimatedTransitionVisual *)v13, &v112);
        CAnimatedTransitionVisual::SetEndClip((CAnimatedTransitionVisual *)v13, &v113);
        *(_BYTE *)(v13 + 938) = 1;
      }
      CAnimatedTransitionVisual::SetTransitionStoryboardAndTarget((CAnimatedTransitionVisual *)v13, v65[18], v107);
      if ( (*(char (__fastcall **)(int *, _QWORD))(*(_QWORD *)v65 + 120LL))(v65, v64 & 0xFFF) < 0 )
      {
        *(_BYTE *)(v13 + 989) = 0;
      }
      *v111 = v41;
      CMILRefCountBase::AddRef(v41);
      CAnimationComponent::SetTransitionVisual(*v66, (struct CAnimatedTransitionVisual *)v13);
      v49 = v106;
LABEL_106:
      if ( (*((_DWORD *)WindowDataByHwnd + 186) & 0x20000000) != 0 )
      {
        v111 = 0LL;
        if ( (int)CTransitionVisualController::GetStoredSnapshotNoRef(
                    v49,
                    *((HWND *)WindowDataByHwnd + 5),
                    (struct CTransitionWindowSnapshot **)&v111) >= 0 )
        {
          CTransitionVisualController::_RemoveSnapshotFromVisualTreeIfExists(
            v51,
            (struct CTransitionWindowSnapshot *)v111);
        }
      }
      goto LABEL_62;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v15,
      0x49Au,
      0LL);
  }
  else
  {
    v86 = &v118;
    if ( v39 )
    {
      v86 = 0LL;
    }
    v64 = v101;
    if ( (v101 & 0x4000000) == 0 || (v87 = 1, v94) )
    {
      v87 = 0;
    }
    v88 = (struct CVisual *)v104;
    if ( v40 )
    {
      v88 = v40;
    }
    v15 = CAnimatedTransitionVisual::SetVisual((struct CBaseImageProxy **)v13, v88, v87, v86);
    if ( v15 >= 0 )
    {
      goto LABEL_133;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v15,
      0x49Eu,
      0LL);
  }
LABEL_247:
  CBaseObject::Release(v41);
LABEL_66:
  if ( v40 )
  {
    CBaseObject::Release(v40);
  }
  if ( v13 )
  {
    CBaseObject::Release((CBaseObject *)(v13 + 8));
  }
  if ( v109 )
  {
    CBaseObject::Release(v109);
  }
  if ( v116 )
  {
    CBaseObject::Release(v116);
  }
  return (unsigned int)v15;
}
