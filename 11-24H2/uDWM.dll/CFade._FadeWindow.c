/*
 * XREFs of ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_WindowEnumCallback@CChangePanel@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CFadeIn@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?_WindowEnumCallback@CFadeOut@@MEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?_CreateAndAddAnimationComponent@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateAndAddAnimationComponentWithRect@CStoryboard@@IEAAJPEAVCWindowData@@_NHPEAUtagRECT@@2HPEAPEAVCAnimationComponent@@@Z
 *     ?_GetWPT@CStoryboard@@IEAAPEAVCWindowPropertyTracker@@XZ
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?GetOwnedInclusiveClipRect@CTransitionVisualController@@QEAAXPEAVCWindowData@@PEAUtagRECT@@@Z
 *     ?HasAnimatingOwnerWindow@CStoryboard@@QEAA_NPEAVCWindowData@@H@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?IsLauncherShownAboveWindow@CImmersiveState@@QEAA_NPEBVCWindowData@@@Z
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetBeginAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndAlpha@CAnimatedTransitionVisual@@QEAAXM@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFade::_FadeWindow(CFade *this, struct CWindowData *a2, char a3)
{
  CAnimatedTransitionVisual **v3; // rdi
  bool v5; // zf
  CWindowPropertyTracker *WPT; // rax
  __int64 v9; // rdx
  char v10; // r8
  bool IsWindowTrackedAndCloakChanged; // r15
  signed __int32 v12; // eax
  char IsLauncherShownAboveWindow; // al
  bool v14; // dl
  char v15; // al
  float v16; // xmm6_4
  int v17; // eax
  signed __int32 v18; // eax
  int v20; // r8d
  int v21; // edx
  int v22; // eax
  signed __int32 v23; // eax
  int v24; // eax
  struct tagRECT *v25; // rbx
  struct tagPOINT *v26; // rcx
  bool v27; // cf
  tagRECT *v28; // rax
  CBaseObject *v29; // [rsp+48h] [rbp-19h] BYREF
  CImmersiveState *v30; // [rsp+50h] [rbp-11h] BYREF
  struct tagRECT v31; // [rsp+58h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+68h] [rbp+7h] BYREF

  v3 = 0LL;
  v30 = 0LL;
  v5 = (*((_DWORD *)a2 + 186) & 0x100000) == 0;
  v29 = 0LL;
  v31 = 0LL;
  if ( v5 )
  {
    WPT = CStoryboard::_GetWPT(this);
    IsWindowTrackedAndCloakChanged = CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(
                                       WPT,
                                       *(HWND *)(v9 + 40),
                                       v10 ^ 1);
  }
  else
  {
    IsWindowTrackedAndCloakChanged = (*((_BYTE *)a2 + 740) & 1) == 0
                                  && a3 == CTransitionVisualController::HasVisibleStyle(*((HWND *)a2 + 5));
  }
  v12 = CImmersiveState::Create(&v30, *((const struct std::nothrow_t **)a2 + 17));
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v12, 0x1E8u, 0LL);
LABEL_14:
    if ( v3 )
    {
      CBaseObject::Release((CBaseObject *)v3);
    }
    goto LABEL_16;
  }
  IsLauncherShownAboveWindow = CImmersiveState::IsLauncherShownAboveWindow(v30, a2);
  v14 = 0;
  if ( !IsLauncherShownAboveWindow )
  {
    v14 = IsWindowTrackedAndCloakChanged;
  }
  v15 = v14;
  if ( !a3 && v14 )
  {
    v15 = CStoryboard::HasAnimatingOwnerWindow((CStoryboard *)IsWindowTrackedAndCloakChanged, a2) ^ 1;
  }
  if ( v15 )
  {
    if ( a3 )
    {
      v16 = 0.0;
    }
    else
    {
      v16 = FLOAT_0_99000001;
    }
    if ( (*((_DWORD *)a2 + 186) & 0x20000) != 0 )
    {
      CTransitionVisualController::GetOwnedInclusiveClipRect(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        (struct tagRECT *)a2,
        &v31);
      v20 = -*((_DWORD *)a2 + 13);
      v21 = -*((_DWORD *)a2 + 12);
      rc = v31;
      OffsetRect(&rc, v21, v20);
      v22 = (*(__int64 (__fastcall **)(CFade *, _QWORD))(*(_QWORD *)this + 112LL))(this, *((unsigned int *)a2 + 186));
      v23 = CStoryboard::_CreateAndAddAnimationComponentWithRect(this, a2, 1, v22, &rc, 0LL, -1, &v29);
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v23, 0x207u, 0LL);
        goto LABEL_13;
      }
      v3 = (CAnimatedTransitionVisual **)v29;
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(CFade *))(*(_QWORD *)this + 112LL))(this);
      v18 = CStoryboard::_CreateAndAddAnimationComponent(this, a2, 1, v17, &v29);
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v18, 0x20Bu, 0LL);
LABEL_13:
        v3 = (CAnimatedTransitionVisual **)v29;
        goto LABEL_14;
      }
      v3 = (CAnimatedTransitionVisual **)v29;
      v31 = *(struct tagRECT *)((char *)v29 + 88);
    }
    v24 = *((_DWORD *)a2 + 186);
    v25 = (struct tagRECT *)((char *)a2 + 764);
    if ( (v24 & 0x1000000) != 0 )
    {
      v31 = *v25;
    }
    v26 = (struct tagPOINT *)v3[5];
    v27 = (v24 & 0x800000) != 0;
    v28 = &v31;
    if ( v27 )
    {
      v28 = v25;
    }
    rc = *v28;
    CAnimatedTransitionVisual::SetBeginRect(v26, &v31);
    CAnimatedTransitionVisual::SetEndRect(v3[5], &rc);
    CAnimatedTransitionVisual::SetBeginAlpha(v3[5], v16);
    CAnimatedTransitionVisual::SetEndAlpha(v3[5], 1.0 - v16);
    goto LABEL_14;
  }
LABEL_16:
  if ( v30 )
  {
    CBaseObject::Release(v30);
  }
  return 0LL;
}
