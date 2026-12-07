/*
 * XREFs of ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ?_StopAnimations@CTransitionVisualController@@IEAAXPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?SetParent@CTopLevelWindow3D@@UEAAJPEAVCContainerVisual@@@Z
 *     ?SetWindowData@CTopLevelWindow3D@@QEAAXPEAVCWindowData@@@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimation@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_95d8fb2efa1b08d320c8654ffeeb34da___
 * Callees:
 *     ??$?9$$A6AJXZ@std@@YA_NAEBV?$function@$$A6AJXZ@0@$$T@Z
 *     ?_Dwm_Xbad_function_call@std@@YAXXZ
 *     ?_IsInLivePreview@CLivePreview@@AEAA_NPEBVCWindowData@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?EnsureWorkAreaChangeTransitionRemoved@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetScenarioGuid@CTopLevelWindow3D@@AEAAXW4WindowAnimationType@1@PEAU_GUID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?QueueDestroySprite@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CTopLevelWindow3D::StopAnimation(CTopLevelWindow3D *this)
{
  const struct std::nothrow_t *v2; // rdx
  __int64 v3; // rcx
  signed __int32 v4; // eax
  unsigned __int32 v5; // edi
  __int64 v6; // rdx
  char v7; // r11
  char v8; // r11
  CTopLevelWindow *v9; // rcx
  signed __int32 v10; // eax
  __int64 **v12; // rdi
  CTimelineBase **v13; // rdx
  __int64 v14; // r8
  CTimelineBase *v15; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  signed __int32 v18; // eax
  CLivePreview *v19; // rcx
  int v20; // edx
  __int64 *v21; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // r8d
  void (__fastcall *v26)(__int64 *, _QWORD *, _QWORD, _QWORD, _BYTE *, _QWORD, int); // rax
  signed __int32 v27; // eax
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  _QWORD v29[4]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v30[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  GUID v33; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v34[128]; // [rsp+98h] [rbp-70h] BYREF

  if ( std::operator!=<long (void)>((__int64)this + 504) )
  {
    v17 = *((_QWORD *)this + 70);
    if ( !v17 )
    {
      std::_Dwm_Xbad_function_call();
    }
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    v5 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x804u, 0LL);
      return v5;
    }
  }
  if ( *((_BYTE *)this + 251) )
  {
    *((_BYTE *)this + 251) = 0;
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v3, v2);
    winrt::Udwm::Transitions::TransitionManager::EnsureWorkAreaChangeTransitionRemoved(
      Current,
      *(HWND *)(*((_QWORD *)this + 36) + 40LL));
  }
  if ( !*((_QWORD *)this + 40) )
  {
    if ( *((_BYTE *)this + 488) && CDesktopManager::UnregisterForGlobalTimeChangeNotification(this) )
    {
      *((_BYTE *)this + 488) = 0;
    }
    goto LABEL_6;
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer(
      v3,
      &UdwmAnimation_Stop,
      *((unsigned int *)this + 84),
      *(_QWORD *)(*((_QWORD *)this + 36) + 40LL));
  }
  v12 = (__int64 **)((char *)this + 328);
  if ( *((_QWORD *)this + 41) )
  {
    v20 = *((_DWORD *)this + 84);
    v33 = 0LL;
    CTopLevelWindow3D::GetScenarioGuid(v3, v20, &v33);
    GetAnimationScenarioNameFromGUID((__int64)&v33, (__int64)v34, 64LL);
    v21 = *v12;
    v31 = 0LL;
    v32 = 0;
    *(_OWORD *)&v30[1] = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD *))(*v21 + 88))(v21, &v30[1]) >= 0 )
    {
      v22 = *v12;
      LODWORD(v30[0]) = v32;
      v23 = *((_QWORD *)this + 40);
      v24 = *v22;
      *(_OWORD *)&v29[1] = *(_OWORD *)&v30[1];
      v25 = (int)*(double *)(v23 + 24);
      v26 = *(void (__fastcall **)(__int64 *, _QWORD *, _QWORD, _QWORD, _BYTE *, _QWORD, int))(v24 + 216);
      v29[3] = v31;
      v26(v22, &v29[1], 0LL, 0LL, v34, 0LL, v25);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))(**v12 + 40))(*v12, 0LL);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset((__int64 *)this + 41);
  }
  v13 = (CTimelineBase **)((char *)this + 344);
  v14 = 15LL;
  do
  {
    if ( *v13 )
    {
      CTimelineBase::Release(*v13);
      *v13 = 0LL;
    }
    ++v13;
    --v14;
  }
  while ( v14 );
  v15 = (CTimelineBase *)*((_QWORD *)this + 40);
  if ( v15 )
  {
    CTimelineBase::Release(v15);
    *((_QWORD *)this + 40) = 0LL;
  }
  if ( CDesktopManager::UnregisterForGlobalTimeChangeNotification(this) )
  {
    --*((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 10);
  }
  v16 = *((_DWORD *)this + 84);
  if ( v16 == 9 && !*((_BYTE *)this + 248) )
  {
    goto LABEL_43;
  }
  if ( !*((_DWORD *)this + 85) )
  {
    goto LABEL_27;
  }
  if ( (unsigned int)(v16 - 7) > 2 )
  {
LABEL_43:
    *((_OWORD *)this + 17) = *(_OWORD *)(*((_QWORD *)this + 36) + 48LL);
LABEL_27:
    if ( (unsigned int)(v16 - 7) > 2 )
    {
      *((_DWORD *)this + 85) = 0;
    }
  }
  *((_DWORD *)this + 84) = 0;
LABEL_6:
  v4 = CRenderDataVisual::ClearInstructions(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x854u, 0LL);
  }
  else
  {
    CTopLevelWindow3D::ReleaseSceneObjects(this);
    CVisual::SetOpacity(this, 1.0);
    v6 = *((_QWORD *)this + 36);
    v7 = *(_BYTE *)(v6 + 736);
    if ( (v7 & 4) != 0 )
    {
      v27 = CWindowList::QueueDestroySprite(
              *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
              (struct CWindowData *)v6);
      v5 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x86Au, 0LL);
      }
    }
    else
    {
      v8 = v7 & 1;
      if ( !v8
        || (v19 = (CLivePreview *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57), !*((_BYTE *)v19 + 240))
        || !v6
        || !CLivePreview::_IsInLivePreview(v19, (const struct CWindowData *)v6) )
      {
        v9 = *(CTopLevelWindow **)(v6 + 440);
        if ( v9 )
        {
          v10 = CTopLevelWindow::ShowWindow(v9, v8);
          v5 = v10;
          if ( v10 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x865u, 0LL);
          }
        }
      }
    }
  }
  return v5;
}
