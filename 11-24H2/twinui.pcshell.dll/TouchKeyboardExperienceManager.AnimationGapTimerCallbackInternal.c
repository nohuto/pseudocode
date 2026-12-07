/*
 * XREFs of ?AnimationGapTimerCallbackInternal@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callers:
 *     ?AnimationGapTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callees:
 *     ??$AnimationGapTimerCallback@_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_N@Z
 *     ??$PrimaryViewAnimationStarting@_NAEAU?$atomic@I@std@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_NAEAU?$atomic@I@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?NotifyPrimaryViewAnimationStarting@TabTipAdapter@KeyboardHosting@@QEAAJAEBUtagRECT@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManager::AnimationGapTimerCallbackInternal(
        TouchKeyboardExperienceManager *this)
{
  int ViewInfo; // eax
  unsigned int v3; // ebx
  struct KBViewInfo *v4; // r14
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  int v10; // eax
  std::_Ref_count_base *v11; // rcx
  int v12; // eax
  const struct tagRECT *v13; // rdx
  bool IsRectNull; // al
  const struct tagRECT *v15; // rcx
  RTL_SRWLOCK *v16; // r9
  unsigned int v17; // r8d
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rdx
  HWND hwnd; // [rsp+20h] [rbp-30h] BYREF
  TouchKeyboardExperienceManager *v23; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v25[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v27; // [rsp+80h] [rbp+30h] BYREF
  char v28; // [rsp+88h] [rbp+38h] BYREF
  char v29; // [rsp+90h] [rbp+40h] BYREF
  __int64 v30; // [rsp+98h] [rbp+48h] BYREF

  v23 = this;
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalAddRef((__int64 *)&v23);
  if ( !this )
  {
    goto LABEL_32;
  }
  if ( *((_BYTE *)this + 930) )
  {
    v27 = 0;
    TouchKeyboardExperienceTelemetryLogger::AnimationGapTimerCallback<bool>(&v27);
    *((_BYTE *)this + 930) = 0;
    *(_OWORD *)v24 = 0LL;
    ViewInfo = TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this, *((_DWORD *)this + 151), v24);
    v3 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1020LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfo);
LABEL_8:
      v9 = v24[1];
      goto LABEL_9;
    }
    v30 = 0LL;
    v4 = v24[0];
    v5 = *((_QWORD *)v24[0] + 1);
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v7 = v6(v5, &v30);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 1022LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_8;
    }
    hwnd = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v30 + 24LL))(v30, &hwnd);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = 1024LL;
      goto LABEL_7;
    }
    v10 = TouchKeyboardExperienceManager::AnimateInputView(this, v4, hwnd, 0);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1025LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v11 = v24[1];
    goto LABEL_30;
  }
  if ( !*((_BYTE *)this + 928) || !*((_QWORD *)this + 72) )
  {
LABEL_32:
    v3 = 0;
    goto LABEL_33;
  }
  v28 = 1;
  TouchKeyboardExperienceTelemetryLogger::AnimationGapTimerCallback<bool>(&v28);
  *(_OWORD *)v25 = 0LL;
  v12 = TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this, *((_DWORD *)this + 151), v25);
  v3 = v12;
  if ( v12 >= 0 )
  {
    v29 = 1;
    TouchKeyboardExperienceTelemetryLogger::PrimaryViewAnimationStarting<bool,std::atomic<unsigned int> &>(
      &v29,
      (int *)this + 236);
    IsRectNull = KeyboardHosting::IsRectNull((std::_Ref_count_base *)((char *)v25[0] + 136), v13);
    v17 = *((_DWORD *)this + 236);
    if ( IsRectNull )
    {
      v18 = KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(
              v16,
              (const struct tagRECT *)((char *)v25[0] + 120),
              v17);
      v19 = v18;
      if ( v18 < 0 )
      {
        v20 = 1055LL;
        goto LABEL_23;
      }
    }
    else
    {
      v18 = KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(v16, v15, v17);
      v19 = v18;
      if ( v18 < 0 )
      {
        v20 = 1049LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
LABEL_27:
        if ( v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1034LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v19);
        }
        _InterlockedExchange((volatile __int32 *)this + 236, 0);
        v11 = v25[1];
LABEL_30:
        if ( v11 )
        {
          std::_Ref_count_base::_Decref(v11);
        }
        goto LABEL_32;
      }
    }
    v19 = 0;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1032LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
  v9 = v25[1];
LABEL_9:
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v23);
  return v3;
}
