/*
 * XREFs of ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 * Callers:
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 * Callees:
 *     ??$SizeOrModeChangeAnimationStateInShowView@AEAU?$atomic@_N@std@@I@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@_N@std@@$$QEAI@Z
 *     ??$ViewShown@AEAII@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAI@Z
 *     ??4ViewOptions@@QEAAAEAU0@AEBU0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?GetFrame@FrameWrapper@@UEAAJPEAPEAUIApplicationFrame@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellCloak@FrameWrapper@@UEAAJW4_SET_FRAME_CLOAK@@@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAnimationEnabled
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::ShowView(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2,
        const struct tagRECT *a3,
        const struct ViewOptions *a4)
{
  char v7; // r13
  FrameWrapper *v8; // rcx
  __int64 (__fastcall *v9)(FrameWrapper *, struct IApplicationFrame **); // rax
  int Frame; // eax
  unsigned int LastError; // ebx
  struct IApplicationFrame *v12; // rcx
  int v14; // eax
  __int64 v15; // rdx
  char v16; // r14
  volatile __int32 *v17; // r14
  int v18; // eax
  const struct tagRECT *v19; // rdx
  RECT *v20; // rcx
  RECT v21; // xmm0
  struct tagRECT *v22; // r13
  int v23; // ecx
  int v24; // eax
  __int32 v25; // ebx
  void **v26; // r13
  char *v27; // rcx
  unsigned __int64 v28; // r14
  char *v29; // r9
  char *v30; // rbx
  char *v31; // rdx
  unsigned __int64 v32; // rax
  __int64 v33; // rbx
  size_t v34; // r14
  size_t v35; // r14
  char *v36; // rbx
  __int64 v37; // rcx
  __int64 (__fastcall *v38)(__int64, int); // rax
  int v39; // eax
  struct IApplicationFrame *v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  const char *v43; // r9
  struct IApplicationFrame *v44; // rcx
  struct IApplicationFrame *v45; // rcx
  struct IApplicationFrame *v46; // [rsp+48h] [rbp-31h] BYREF
  char *v47; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-21h] BYREF
  struct tagRECT v49; // [rsp+60h] [rbp-19h] BYREF
  HWND hWnd; // [rsp+70h] [rbp-9h] BYREF
  RECT v51; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_QWORD *)&v49.left = a3;
  v7 = 0;
  v46 = 0LL;
  v8 = (FrameWrapper *)*((_QWORD *)a2 + 1);
  v9 = *(__int64 (__fastcall **)(FrameWrapper *, struct IApplicationFrame **))(*(_QWORD *)v8 + 32LL);
  if ( v9 == FrameWrapper::GetFrame )
  {
    Frame = FrameWrapper::GetFrame(v8, &v46);
  }
  else
  {
    Frame = v9(v8, &v46);
  }
  LastError = Frame;
  if ( Frame < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4595LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)Frame);
    v12 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return LastError;
  }
  hWnd = 0LL;
  v14 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v46 + 24LL))(v46, &hWnd);
  LastError = v14;
  if ( v14 < 0 )
  {
    v15 = 4597LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    return LastError;
  }
  v16 = 0;
  if ( !*((_DWORD *)a4 + 1) || !anonymous_namespace_::IsAnimationEnabled() )
  {
    goto LABEL_43;
  }
  if ( *((_BYTE *)a2 + 34) )
  {
    if ( *((_DWORD *)this + 151) == *((_DWORD *)a2 + 26) )
    {
      if ( *((_DWORD *)this + 233) == 3 || *((_DWORD *)this + 233) == 1 )
      {
        goto LABEL_30;
      }
      v7 = 1;
      v17 = (volatile __int32 *)((char *)this + 932);
      if ( *((_DWORD *)this + 151) == *((_DWORD *)a2 + 26) )
      {
        *((_BYTE *)this + 930) = 0;
        v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 96LL))(*((_QWORD *)this + 100));
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4620LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v18);
        }
      }
    }
    else
    {
      v7 = 1;
      v17 = (volatile __int32 *)((char *)this + 932);
    }
    ViewOptions::operator=((__int64)a2 + 152, (__int64)a4);
    TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, a2, *(const struct tagRECT **)&v49.left);
    _InterlockedExchange(v17, 0);
    *((_BYTE *)this + 936) = 0;
    if ( (unsigned int)TouchKeyboardExperienceManager::AnimateInputView(this, a2, hWnd, 1)
      || *((_DWORD *)this + 151) != *((_DWORD *)a2 + 26) )
    {
      v16 = 1;
    }
    else
    {
      if ( KeyboardHosting::IsRectNull((struct KBViewInfo *)((char *)a2 + 136), v19) )
      {
        v21 = *(RECT *)((char *)a2 + 120);
      }
      else
      {
        v21 = *v20;
      }
      v51 = v21;
      KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(
        &v47,
        1u,
        *((_DWORD *)a4 + 1) == 1,
        &v51);
      _InterlockedExchange((volatile __int32 *)this + 236, (__int32)v47);
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 100) + 80LL))(
              *((_QWORD *)this + 100),
              HIDWORD(v47),
              0LL);
      LastError = v14;
      if ( v14 < 0 )
      {
        v15 = 4654LL;
        goto LABEL_27;
      }
      v16 = 1;
    }
  }
LABEL_30:
  LODWORD(v48) = *((_DWORD *)this + 233);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationStateInShowView<std::atomic<bool> &,unsigned int>(
    (char *)a2 + 34,
    (int *)&v48);
  if ( !v7 && *((_DWORD *)this + 151) == *((_DWORD *)a2 + 26) && (!*((_BYTE *)a2 + 34) || *((_DWORD *)this + 233)) )
  {
    v22 = *(struct tagRECT **)&v49.left;
    v23 = -(*((_DWORD *)a2 + 33)
          + *(_DWORD *)(*(_QWORD *)&v49.left + 4LL)
          - *(_DWORD *)(*(_QWORD *)&v49.left + 12LL)
          - *((_DWORD *)a2 + 31));
    if ( *((_DWORD *)a2 + 33)
       + *(_DWORD *)(*(_QWORD *)&v49.left + 4LL)
       - *(_DWORD *)(*(_QWORD *)&v49.left + 12LL)
       - *((_DWORD *)a2 + 31) > 0 )
    {
      v23 = *((_DWORD *)a2 + 33)
          + *(_DWORD *)(*(_QWORD *)&v49.left + 4LL)
          - *(_DWORD *)(*(_QWORD *)&v49.left + 12LL)
          - *((_DWORD *)a2 + 31);
    }
    v24 = *((_DWORD *)a4 + 1);
    if ( v24 != *((_DWORD *)a2 + 39) )
    {
      v25 = (v24 == 1) + 1;
      goto LABEL_40;
    }
    if ( v23 > 1 )
    {
      v25 = 3;
LABEL_40:
      ViewOptions::operator=((__int64)a2 + 152, (__int64)a4);
      _InterlockedExchange((volatile __int32 *)this + 235, v25);
      if ( !(unsigned int)TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
                            (__int64)this,
                            (__int64)a2,
                            0,
                            v22,
                            v25,
                            L"ShowView") )
      {
        TouchKeyboardExperienceManager::FireInputPaneHidingEvent(this, *((_DWORD *)this + 151), 0);
        goto LABEL_59;
      }
    }
  }
  if ( v16 )
  {
    goto LABEL_59;
  }
LABEL_43:
  *((_BYTE *)a2 + 152) = *(_BYTE *)a4;
  *((_BYTE *)a2 + 153) = *((_BYTE *)a4 + 1);
  *((_BYTE *)a2 + 154) = *((_BYTE *)a4 + 2);
  *((_BYTE *)a2 + 155) = *((_BYTE *)a4 + 3);
  *((_DWORD *)a2 + 39) = *((_DWORD *)a4 + 1);
  *((_DWORD *)a2 + 40) = *((_DWORD *)a4 + 2);
  *((_DWORD *)a2 + 41) = *((_DWORD *)a4 + 3);
  *(_OWORD *)((char *)a2 + 168) = *((_OWORD *)a4 + 1);
  v26 = (void **)((char *)a2 + 184);
  if ( (char *)a2 + 184 != (char *)a4 + 32 )
  {
    v27 = (char *)*((_QWORD *)a4 + 4);
    v47 = v27;
    v28 = (__int64)(*((_QWORD *)a4 + 5) - (_QWORD)v27) >> 4;
    v29 = (char *)*v26;
    if ( v28 <= (__int64)(*((_QWORD *)a2 + 25) - *((_QWORD *)a2 + 23)) >> 4 )
    {
      v32 = (__int64)(*((_QWORD *)a2 + 24) - (_QWORD)v29) >> 4;
      v48 = v32;
      if ( v28 <= v32 )
      {
        v35 = 16 * v28;
        v36 = &v29[v35];
        memmove_0(v29, v27, v35);
        *((_QWORD *)a2 + 24) = v36;
        goto LABEL_50;
      }
      v33 = 16 * v32;
      memmove_0(v29, v27, 16 * v32);
      v31 = &v47[v33];
      v30 = (char *)*((_QWORD *)a2 + 24);
      v28 -= v48;
    }
    else
    {
      std::vector<Windows::Foundation::Rect>::_Clear_and_reserve_geometric((void **)a2 + 23, v28);
      v30 = (char *)*v26;
      v31 = v47;
    }
    v34 = 16 * v28;
    memmove_0(v30, v31, v34);
    *((_QWORD *)a2 + 24) = &v30[v34];
  }
LABEL_50:
  TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, a2, *(const struct tagRECT **)&v49.left);
  v37 = *((_QWORD *)a2 + 1);
  v38 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v37 + 40LL);
  if ( v38 == FrameWrapper::SetShellCloak )
  {
    v39 = FrameWrapper::SetShellCloak(v37, 0);
  }
  else
  {
    v39 = v38(v37, 0);
  }
  LastError = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4695LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v39);
    v40 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    return LastError;
  }
  TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
  v49 = *(struct tagRECT *)((char *)a2 + 120);
  v41 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
          (KeyboardHosting::TabTipAdapter **)this,
          (const struct tagRECT *)*((unsigned int *)a2 + 26),
          &v49,
          (struct tagRECT *)((char *)a2 + 136));
  if ( v41 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4701LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v41);
  }
LABEL_59:
  if ( *((_DWORD *)a4 + 3) )
  {
    v42 = -1LL;
    if ( *((_DWORD *)a4 + 3) != 1 )
    {
      v42 = 1LL;
    }
    if ( !SetWindowPos(hWnd, (HWND)v42, 0, 0, 0, 0, 3u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1264,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                    v43);
      v44 = v46;
      if ( v46 )
      {
        v46 = 0LL;
        (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v44 + 16LL))(v44);
      }
      return LastError;
    }
  }
  v49.left = *((_DWORD *)a2 + 41);
  TouchKeyboardExperienceTelemetryLogger::ViewShown<unsigned int &,unsigned int>((_DWORD *)a2 + 26, &v49.left);
  v45 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrame *))(*(_QWORD *)v45 + 16LL))(v45);
  }
  return 0LL;
}
