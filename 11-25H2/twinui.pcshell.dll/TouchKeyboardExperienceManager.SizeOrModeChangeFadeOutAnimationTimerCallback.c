/*
 * XREFs of ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?InternalAddRef@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?Stop@SizeOrModeChangeFadeOutAnimationTimerCallbackActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::SizeOrModeChangeFadeOutAnimationTimerCallback(
        TouchKeyboardExperienceManager *this)
{
  char v2; // di
  int v3; // ecx
  int v4; // eax
  std::_Ref_count_base *v5; // rdi
  int v6; // eax
  int v7; // eax
  TouchKeyboardExperienceManager *v9; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v10[2]; // [rsp+28h] [rbp-D8h] BYREF
  struct tagRECT v11; // [rsp+40h] [rbp-C0h] BYREF
  struct tagRECT v12; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v13[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v13,
    (__int64)"SizeOrModeChangeFadeOutAnimationTimerCallbackActivity");
  v13[0] = &TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::`vftable';
  v2 = 0;
  v9 = this;
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalAddRef((__int64 *)&v9);
  if ( this && *((_DWORD *)this + 152) == 1 && (*((_DWORD *)this + 233) == 1 || *((_DWORD *)this + 233) == 2) )
  {
    _InterlockedExchange((volatile __int32 *)this + 233, 0);
    *(_OWORD *)v10 = 0LL;
    if ( (int)TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this, *((_DWORD *)this + 151), v10) >= 0
      && v10[0] )
    {
      v3 = 1;
      while ( _InterlockedExchange((volatile __int32 *)this + 208, 1) )
      {
        while ( *((_DWORD *)this + 208) )
        {
          v4 = v3;
          if ( !v3 )
          {
            goto LABEL_12;
          }
          do
          {
            _mm_pause();
            --v4;
          }
          while ( v4 );
          if ( v3 >= 64 )
          {
            v3 = 64;
          }
          else
          {
LABEL_12:
            v3 *= 2;
          }
        }
      }
      v12 = *(struct tagRECT *)((char *)this + 836);
      _InterlockedExchange((volatile __int32 *)this + 208, 0);
      v5 = v10[0];
      TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, v10[0], &v12);
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v5 + 1) + 40LL))(*((_QWORD *)v5 + 1), 0LL);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          913LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      }
      TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, v5, 0);
      v11 = *(struct tagRECT *)((char *)v5 + 120);
      v7 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
             (KeyboardHosting::TabTipAdapter **)this,
             (const struct tagRECT *)*((unsigned int *)this + 151),
             &v11,
             (struct tagRECT *)((char *)v5 + 136));
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          915LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      }
      v2 = 1;
    }
    if ( v10[1] )
    {
      std::_Ref_count_base::_Decref(v10[1]);
    }
  }
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::Stop(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v13,
    v2);
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v9);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity::~SizeOrModeChangeFadeOutAnimationTimerCallbackActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeFadeOutAnimationTimerCallbackActivity *)v13);
  return 0LL;
}
