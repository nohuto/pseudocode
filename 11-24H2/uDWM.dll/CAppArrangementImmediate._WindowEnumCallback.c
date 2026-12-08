/*
 * XREFs of ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentControlReuse@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2H1PEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddBitmapAnimationComponent@CStoryboard@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddDesktopAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@HAEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateGuttersForApp@CGroupingStoryboard@@IEAAJPEAVCWindowData@@PEBUtagRECT@@1W4DWMTRANSITION_TARGET@@PEAPEAVCAnimationComponent@@3@Z
 *     ?_GetUnionRect@CGroupingStoryboard@@IEAAJW4DWMTRANSITION_TARGET@@PEAUtagRECT@@@Z
 *     ?_GroupingIndexByTarget@CGroupingStoryboard@@IEAAJW4DWMTRANSITION_TARGET@@PEAI@Z
 *     ?_HandleThumbnailTag@CAppArrangementImmediate@@AEAAJPEAVCWindowData@@_N@Z
 *     ?_HasUsableBitmapResource@CStoryboard@@IEAA_NPEAUHWND__@@@Z
 *     ?_IsOnAnimatingMonitor@CAppArrangementBase@@IEAA_NAEBUtagRECT@@@Z
 *     ?_IsPartOfGroup@CGroupingStoryboard@@IEAA_NPEAVCWindowData@@@Z
 *     ?_SetUnifiedCenter@CGroupingStoryboard@@IEAAXPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementBase@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?GetBitmapRects@CTransitionVisualController@@QEAAJPEAUHWND__@@PEAUtagRECT@@1@Z
 *     ?GetGutterWidth@CTransitionVisualController@@QEAAJHPEAH@Z
 *     ?GetPVLTarget@CAppArrangementImmediate@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 *     ?GetSpecialTargetInfo@CAppArrangementImmediate@@UEAA?AW4SpecialTargetInfo@@W4DWMTRANSITION_TARGET@@@Z
 *     ?GetWindowAnimationSettings@CDesktopManager@@SAAEBUWindowAnimationSettings@1@XZ
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 *     ?IsRTL@CStoryboard@@SA_NXZ
 *     ?IsSnapshot@CAnimationComponent@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ResizeToSnapshot@CStoryboard@@SAXPEAUHWND__@@AEBUtagRECT@@PEAU3@@Z
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

char __fastcall CAppArrangementImmediate::_WindowEnumCallback(__int64 a1, __int64 a2, char a3, signed __int32 *a4)
{
  CAnimationComponent *v4; // r14
  signed __int32 v8; // r15d
  int v9; // esi
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  char SpecialTargetInfo; // al
  HWND v16; // rdx
  int v17; // ebx
  int PVLTarget; // eax
  signed __int32 v19; // eax
  signed __int32 BitmapRects; // eax
  __int64 v21; // rdx
  __m128i *v22; // rax
  __m128i v23; // xmm6
  __int64 v24; // rdx
  __int64 v25; // rbx
  __m128i *v26; // rax
  __m128i v27; // xmm0
  unsigned __int64 v28; // r12
  int v29; // edx
  int v30; // eax
  __int64 v31; // r8
  unsigned int v32; // r9d
  LONG left; // r11d
  __int64 v34; // rdx
  __int64 v35; // rdx
  bool v36; // zf
  unsigned int v37; // ecx
  int v38; // eax
  signed __int32 v39; // eax
  int v40; // r12d
  signed __int32 v41; // eax
  int v42; // edx
  int v43; // eax
  signed __int32 v44; // eax
  bool v45; // r12
  struct tagRECT *v46; // rbx
  int v47; // eax
  signed __int32 v48; // eax
  int v49; // eax
  signed __int32 v50; // eax
  int v51; // edx
  int v52; // eax
  signed __int32 v53; // eax
  int v54; // eax
  signed __int32 v55; // eax
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  struct tagRECT v58; // xmm0
  float v59; // xmm6_4
  float v60; // xmm1_4
  const struct CDesktopManager::WindowAnimationSettings *WindowAnimationSettings; // rax
  const struct CDesktopManager::WindowAnimationSettings *v62; // rbx
  float v63; // xmm1_4
  tagRECT *v64; // rax
  CAnimatedTransitionVisual **v65; // rbx
  int v66; // r12d
  unsigned int v67; // eax
  CBaseObject *v68; // rsi
  CBaseObject *v69; // rdi
  char result; // al
  bool v71; // [rsp+58h] [rbp-B0h]
  char v72; // [rsp+59h] [rbp-AFh]
  char v73; // [rsp+5Ah] [rbp-AEh]
  CAnimationComponent *v74; // [rsp+60h] [rbp-A8h] BYREF
  int nNumber[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct CAnimationComponent *v76; // [rsp+70h] [rbp-98h] BYREF
  struct CAnimationComponent *v77; // [rsp+78h] [rbp-90h] BYREF
  int v78; // [rsp+80h] [rbp-88h]
  int dy[2]; // [rsp+88h] [rbp-80h]
  struct CAnimationComponent *v80; // [rsp+90h] [rbp-78h] BYREF
  signed __int32 *v81; // [rsp+98h] [rbp-70h]
  struct tagRECT v82; // [rsp+A0h] [rbp-68h] BYREF
  struct tagRECT v83; // [rsp+B0h] [rbp-58h] BYREF
  struct tagRECT v84; // [rsp+C8h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+D8h] [rbp-30h] BYREF
  tagRECT v86; // [rsp+E8h] [rbp-20h] BYREF

  v4 = 0LL;
  v81 = a4;
  v77 = 0LL;
  v76 = 0LL;
  v80 = 0LL;
  v74 = 0LL;
  v8 = 0;
  CAppArrangementBase::_WindowEnumCallback((char *)a1, a2, a3, a4);
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_169;
  }
  v9 = *(_DWORD *)(a2 + 744);
  *(_QWORD *)dy = 0LL;
  v10 = v9 & 0xFFF;
  v84 = 0LL;
  v11 = v10 - 29;
  rc = 0LL;
  v82 = 0LL;
  v86 = 0LL;
  if ( (unsigned int)v11 > 0x25 || (v12 = 0x2000020491LL, v72 = 1, !_bittest64(&v12, v11)) )
  {
    v72 = 0;
  }
  v13 = v10 - 23;
  v73 = 0;
  v71 = (unsigned int)v13 <= 0x2D && (v14 = 0x280000210061LL, _bittest64(&v14, v13))
     || CGroupingStoryboard::_IsPartOfGroup((CGroupingStoryboard *)a1, (struct CWindowData *)a2);
  SpecialTargetInfo = CAppArrangementImmediate::GetSpecialTargetInfo(a1, v10);
  v16 = *(HWND *)(a2 + 40);
  v17 = SpecialTargetInfo & 8;
  v78 = v17;
  if ( CStoryboard::_HasUsableBitmapResource((CStoryboard *)a1, v16) )
  {
    PVLTarget = CAppArrangementImmediate::GetPVLTarget(a1, v10);
    v19 = CStoryboard::_CreateAndAddBitmapAnimationComponent(
            (CStoryboard *)a1,
            *(HWND *)(a2 + 40),
            v10,
            PVLTarget,
            &v80);
    v8 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v19, 0xCBFu, 0LL);
      goto LABEL_167;
    }
    BitmapRects = CTransitionVisualController::GetBitmapRects(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    *(HWND *)(a2 + 40),
                    &v82,
                    &v86);
    v8 = BitmapRects;
    if ( BitmapRects < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
        1LL,
        BitmapRects,
        0xCC0u,
        0LL);
      goto LABEL_167;
    }
  }
  if ( v17 )
  {
    v21 = *(unsigned int *)(a2 + 744);
    v22 = (__m128i *)(a2 + 764);
    if ( (v21 & 0x1000000) == 0 )
    {
      v22 = (__m128i *)(a2 + 48);
    }
    v23 = *v22;
    v83 = 0LL;
    if ( (int)CGroupingStoryboard::_GetUnionRect((_QWORD *)a1, v21, &v83) >= 0 )
    {
      if ( _mm_cvtsi128_si32(v23) == v83.left )
      {
        *(_DWORD *)(a2 + 744) &= ~0x10000u;
      }
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v23, 8)) == v83.right )
      {
        *(_DWORD *)(a2 + 744) &= ~0x8000u;
      }
    }
    v24 = *(unsigned int *)(a2 + 744);
    nNumber[0] = 0;
    if ( (int)CGroupingStoryboard::_GroupingIndexByTarget((_QWORD *)a1, v24, nNumber) >= 0 )
    {
      v25 = 6LL * (unsigned int)nNumber[0];
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 128) + 48LL * (unsigned int)nNumber[0] + 32)
         - *(_QWORD *)(*(_QWORD *)(a1 + 128) + 48LL * (unsigned int)nNumber[0] + 24) == 32LL )
      {
        v26 = (__m128i *)(a2 + 796);
        if ( (*(_DWORD *)(a2 + 744) & 0x800000) == 0 )
        {
          v26 = (__m128i *)(a2 + 48);
        }
        v27 = *v26;
        nNumber[0] = 0;
        *(_QWORD *)&v83.left = v27.m128i_i64[0];
        v28 = _mm_srli_si128(v27, 8).m128i_u64[0];
        v29 = 0;
        if ( HIDWORD(v28) - v27.m128i_i32[1] >= 0 )
        {
          v29 = HIDWORD(v28) - v27.m128i_i32[1];
        }
        if ( (int)CTransitionVisualController::GetGutterWidth(
                    *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
                    v29,
                    nNumber) >= 0 )
        {
          v30 = MulDiv(nNumber[0], 11, 10);
          v31 = *(_QWORD *)(a1 + 128);
          v32 = 0;
          if ( (__int64)(*(_QWORD *)(v31 + 8 * v25 + 32) - *(_QWORD *)(v31 + 8 * v25 + 24)) >> 4 )
          {
            left = v83.left;
            v34 = 0LL;
            do
            {
              v35 = 2 * v34;
              if ( left - *(_DWORD *)(*(_QWORD *)(v31 + 8 * v25 + 24) + 8 * v35 + 8) > v30 )
              {
                *(_DWORD *)(a2 + 744) &= ~0x10000u;
              }
              if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v25 + 24) + 8 * v35) - (int)v28 > v30 )
              {
                *(_DWORD *)(a2 + 744) &= ~0x8000u;
              }
              v31 = *(_QWORD *)(a1 + 128);
              v34 = ++v32;
            }
            while ( v32 < (unsigned __int64)((__int64)(*(_QWORD *)(v31 + 8 * v25 + 32) - *(_QWORD *)(v31 + 8 * v25 + 24)) >> 4) );
          }
        }
      }
    }
  }
  if ( v10 > 0x2C )
  {
    if ( v10 <= 0x42 )
    {
      if ( v10 != 66 && v10 != 45 && v10 != 46 && v10 != 47 && v10 != 53 )
      {
        v37 = v10 - 54;
        v36 = v10 == 54;
        goto LABEL_68;
      }
LABEL_70:
      v40 = dy[0];
      goto LABEL_71;
    }
    if ( v10 == 70 )
    {
      goto LABEL_70;
    }
    if ( v10 != 71 && v10 != 72 && v10 != 73 && v10 != 74 )
    {
      if ( v10 != 84 )
      {
        goto LABEL_82;
      }
      goto LABEL_70;
    }
    if ( (*(_DWORD *)(a2 + 744) & 0x1000000) == 0
      || (v46 = (struct tagRECT *)(a2 + 748), IsRectEmpty((const RECT *)(a2 + 748))) )
    {
      v46 = 0LL;
    }
    v47 = CAppArrangementImmediate::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
    v48 = CStoryboard::_CreateAndAddAnimationComponentControlReuse(
            (CStoryboard *)a1,
            (struct CWindowData *)a2,
            v10 - 71 <= 1,
            v47,
            v46,
            0LL,
            -1,
            0,
            &v74);
    v8 = v48;
    if ( v48 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v48, 0xD68u, 0LL);
      goto LABEL_159;
    }
LABEL_92:
    v4 = v74;
    v40 = dy[0];
    goto LABEL_108;
  }
  if ( v10 == 44 )
  {
    goto LABEL_70;
  }
  if ( v10 <= 0x1F )
  {
    switch ( v10 )
    {
      case 0x1Fu:
        goto LABEL_70;
      case 7u:
        v40 = (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * -50.0);
        if ( CStoryboard::IsRTL() )
        {
          v40 = -v40;
        }
LABEL_71:
        if ( v72 )
        {
          v42 = *(_DWORD *)(a2 + 744);
          v83 = *(struct tagRECT *)(a2 + 48);
          if ( (v42 & 0x1000000) != 0 )
          {
            v83 = *(struct tagRECT *)(a2 + 748);
          }
          v43 = CAppArrangementImmediate::GetPVLTarget(a1, v42);
          v44 = CStoryboard::_CreateAndAddDesktopAnimationComponent(
                  (CStoryboard *)a1,
                  (struct CWindowData *)a2,
                  v43,
                  &v83,
                  1,
                  &v74);
          v8 = v44;
          if ( v44 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
              1LL,
              v44,
              0xD21u,
              0LL);
            goto LABEL_159;
          }
        }
        else
        {
          if ( v10 == 47 )
          {
            v49 = CAppArrangementImmediate::GetPVLTarget(a1, *(_DWORD *)(a2 + 744));
            v50 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    0,
                    v49,
                    (struct tagRECT *)(a2 + 748),
                    0LL,
                    -1,
                    &v74);
            v8 = v50;
            if ( v50 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v50,
                0xD29u,
                0LL);
              goto LABEL_159;
            }
            goto LABEL_105;
          }
          if ( v10 != 44 )
          {
            LOBYTE(v4) = 1;
          }
          v51 = *(_DWORD *)(a2 + 744);
          if ( (v51 & 0x1000000) != 0 )
          {
            v52 = CAppArrangementImmediate::GetPVLTarget(a1, v51);
            v53 = CStoryboard::_CreateAndAddAnimationComponentWithRect(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    (char)v4,
                    v52,
                    (struct tagRECT *)(a2 + 748),
                    0LL,
                    -1,
                    &v74);
            v8 = v53;
            if ( v53 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v53,
                0xD30u,
                0LL);
              goto LABEL_159;
            }
          }
          else
          {
            v54 = CAppArrangementImmediate::GetPVLTarget(a1, v51);
            v55 = CStoryboard::_CreateAndAddAnimationComponent(
                    (CStoryboard *)a1,
                    (struct CWindowData *)a2,
                    (char)v4,
                    v54,
                    &v74);
            v8 = v55;
            if ( v55 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v55,
                0xD34u,
                0LL);
              goto LABEL_159;
            }
          }
        }
        if ( v10 - 45 <= 1 )
        {
          v4 = v74;
          if ( *((_DWORD *)v74 + 17) != 2 )
          {
            *((_DWORD *)v74 + 17) = 3;
          }
          goto LABEL_106;
        }
LABEL_105:
        v4 = v74;
LABEL_106:
        if ( (unsigned int)CAppArrangementImmediate::GetPVLTarget(a1, v10) == 4 )
        {
          *((_BYTE *)v4 + 73) = 0;
        }
LABEL_108:
        if ( v4 && !v73 )
        {
          if ( (*(_DWORD *)(a2 + 744) & 0x1000000) != 0 )
          {
            if ( CAnimationComponent::IsSnapshot(v4) )
            {
              v56 = v10 - 23;
              if ( (unsigned int)v56 <= 0x2F )
              {
                v57 = 0x800000000121LL;
                if ( _bittest64(&v57, v56) )
                {
                  CStoryboard::ResizeToSnapshot(*(HWND *)(a2 + 40), (const struct tagRECT *)(a2 + 764), &v84);
LABEL_118:
                  CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v4 + 5), &v84);
                  if ( (*(_DWORD *)(a2 + 744) & 0x800000) != 0 )
                  {
                    rc = *(tagRECT *)(a2 + 796);
                  }
                  else
                  {
                    rc = v84;
                  }
                  OffsetRect(&rc, v40, dy[1]);
                  OffsetRect(&v86, v40, dy[1]);
                  CAnimatedTransitionVisual::SetEndRect(*((CAnimatedTransitionVisual **)v4 + 5), &rc);
                  v59 = 0.0;
                  if ( v10 == 20 || v10 == 33 )
                  {
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 923LL) = 1;
                    if ( *((_DWORD *)v4 + 17) != 2 )
                    {
                      *((_DWORD *)v4 + 17) = 1;
                    }
                    CAnimatedTransitionVisual::SetEndAlpha(*((CAnimatedTransitionVisual **)v4 + 5), 0.0);
                  }
                  if ( v10 - 72 <= 2 )
                  {
                    WindowAnimationSettings = CDesktopManager::GetWindowAnimationSettings();
                    v62 = WindowAnimationSettings;
                    if ( v10 == 72 )
                    {
                      v63 = *((float *)WindowAnimationSettings + 3);
                    }
                    else
                    {
                      v63 = 0.0;
                    }
                    CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v4 + 5), v63);
                    if ( v10 != 72 )
                    {
                      v59 = *((float *)v62 + 3);
                    }
                    CAnimatedTransitionVisual::SetEndAlpha(*((CAnimatedTransitionVisual **)v4 + 5), v59);
                  }
                  else
                  {
                    if ( v10 - 45 <= 1 )
                    {
                      v60 = FLOAT_0_44999999;
                    }
                    else
                    {
                      v60 = FLOAT_1_0;
                    }
                    CAnimatedTransitionVisual::SetBeginAlpha(*((CAnimatedTransitionVisual **)v4 + 5), v60);
                  }
                  v45 = v71;
                  if ( v10 - 53 <= 1 )
                  {
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 924LL) = v10 == 54;
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 936LL) = 1;
                    *(_BYTE *)(*((_QWORD *)v4 + 5) + 923LL) = 1;
                  }
LABEL_143:
                  v65 = (CAnimatedTransitionVisual **)v80;
                  if ( v80 )
                  {
                    CAnimatedTransitionVisual::SetBeginRect(*((struct tagPOINT **)v80 + 5), &v82);
                    CAnimatedTransitionVisual::SetEndRect(v65[5], &v86);
                  }
                  v36 = !v45;
                  v66 = v78;
                  if ( !v36 )
                  {
                    v67 = 22;
                    if ( v78 )
                    {
                      v67 = v10;
                    }
                    CGroupingStoryboard::_CreateGuttersForApp(
                      (CStoryboard *)a1,
                      a2,
                      &v84,
                      &rc.left,
                      v67,
                      (CMILRefCountBase *)&v77,
                      (CMILRefCountBase *)&v76);
                  }
                  if ( v66 )
                  {
                    if ( v4 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v4);
                    }
                    v68 = v77;
                    if ( v77 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v77);
                    }
                    v69 = v76;
                    if ( v76 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter((CGroupingStoryboard *)a1, v76);
                    }
                    if ( v65 )
                    {
                      CGroupingStoryboard::_SetUnifiedCenter(
                        (CGroupingStoryboard *)a1,
                        (struct CAnimationComponent *)v65);
                    }
                    goto LABEL_161;
                  }
LABEL_160:
                  v69 = v76;
                  v68 = v77;
LABEL_161:
                  if ( v4 )
                  {
                    CBaseObject::Release(v4);
                  }
                  if ( v68 )
                  {
                    CBaseObject::Release(v68);
                  }
                  if ( v69 )
                  {
                    CBaseObject::Release(v69);
                  }
                  goto LABEL_167;
                }
              }
            }
            v58 = *(struct tagRECT *)(a2 + 764);
          }
          else
          {
            v58 = *(struct tagRECT *)((char *)v4 + 88);
          }
          v84 = v58;
          goto LABEL_118;
        }
LABEL_82:
        if ( v10 == 68 )
        {
          goto LABEL_139;
        }
        goto LABEL_83;
      case 0x14u:
        goto LABEL_70;
    }
    if ( v10 != 22 )
    {
      if ( v10 != 23 )
      {
        v37 = v10 - 28;
        v36 = v10 == 28;
LABEL_68:
        if ( !v36 && v37 != 1 )
        {
          goto LABEL_86;
        }
        goto LABEL_70;
      }
      goto LABEL_70;
    }
    if ( !CAppArrangementBase::_IsOnAnimatingMonitor((CAppArrangementBase *)a1, (const struct tagRECT *)(a2 + 48))
      || CImmersiveState::IsLauncherShownAboveWindow(*(CImmersiveState **)(a1 + 184), (const struct CWindowData *)a2) )
    {
      goto LABEL_86;
    }
    goto LABEL_48;
  }
  if ( v10 == 32 )
  {
    goto LABEL_48;
  }
  if ( v10 == 33 )
  {
    goto LABEL_70;
  }
  if ( v10 != 35 && v10 != 36 )
  {
    if ( v10 == 39 )
    {
      goto LABEL_70;
    }
    if ( v10 != 43 )
    {
LABEL_83:
      if ( v10 != 32 )
      {
        if ( v10 != 36 && v10 != 35 )
        {
LABEL_86:
          v45 = 0;
          goto LABEL_143;
        }
LABEL_142:
        v45 = v71;
        goto LABEL_143;
      }
LABEL_139:
      v36 = (*(_DWORD *)(a2 + 744) & 0x800000) == 0;
      v64 = (tagRECT *)(a2 + 796);
      v84 = *(struct tagRECT *)(a2 + 764);
      if ( v36 )
      {
        v64 = &v84;
      }
      rc = *v64;
      goto LABEL_142;
    }
LABEL_48:
    v73 = 1;
    v38 = CAppArrangementImmediate::GetPVLTarget(a1, v10);
    v39 = CStoryboard::_CreateAndAddNullComponentWithWindow((CStoryboard *)a1, (struct CWindowData *)a2, v38, &v74);
    v8 = v39;
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v39, 0xD56u, 0LL);
LABEL_159:
      v4 = v74;
      goto LABEL_160;
    }
    goto LABEL_92;
  }
  v41 = CAppArrangementImmediate::_HandleThumbnailTag((CAppArrangementImmediate *)a1, (struct CWindowData *)a2, v72);
  v8 = v41;
  if ( v41 >= 0 )
  {
    goto LABEL_83;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v41, 0xCFCu, 0LL);
LABEL_167:
  if ( v80 )
  {
    CBaseObject::Release(v80);
  }
LABEL_169:
  result = 1;
  *v81 = v8;
  return result;
}
