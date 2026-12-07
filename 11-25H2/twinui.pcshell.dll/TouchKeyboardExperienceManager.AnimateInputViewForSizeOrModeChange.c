/*
 * XREFs of ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 * Callers:
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::operator()
 * Callees:
 *     ??$Start@AEA_NAEAPEBG@SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEA_NAEAPEBG@Z
 *     ??1SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIApplicationFrameWrapper@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?Stop@SizeOrModeChangeAnimationScheduleActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
        __int64 a1,
        __int64 a2,
        char a3,
        struct tagRECT *a4,
        int a5,
        const unsigned __int16 *a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rax
  CExperienceManagerAnimationHelper *v13; // r12
  int v14; // r13d
  int v15; // ebx
  char v16; // r15
  char v17; // bp
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  _QWORD *v24; // r15
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, __int64 (__fastcall *)(TouchKeyboardExperienceManager *), __int64, __int64); // rbx
  const char *v28; // [rsp+20h] [rbp-1E8h]
  char v29[8]; // [rsp+40h] [rbp-1C8h] BYREF
  const unsigned __int16 *v30; // [rsp+48h] [rbp-1C0h] BYREF
  struct tagRECT *v31; // [rsp+50h] [rbp-1B8h]
  _BYTE v32[336]; // [rsp+60h] [rbp-1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v31 = a4;
  v29[0] = a3;
  v30 = a6;
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::Start<bool &,unsigned short const * &>(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v32,
    v29,
    &v30);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 8) + 112LL))(*(_QWORD *)(a2 + 8));
  v9 = v8;
  v10 = 0;
  if ( v8 < 0 )
  {
    v11 = 797LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::~SizeOrModeChangeAnimationScheduleActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v32);
    return v9;
  }
  switch ( a5 )
  {
    case 1:
      v12 = 672LL;
      break;
    case 2:
      v12 = 704LL;
      break;
    case 3:
      v12 = 736LL;
      break;
    default:
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x32C,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        "AnimationType is not supported",
        v28);
  }
  v13 = (CExperienceManagerAnimationHelper *)(a1 + v12);
  v14 = 26 - (v29[0] != 0);
  v15 = v29[0] == 0 ? 0x20000000 : 0;
  v16 = 0;
  v17 = 1;
  if ( v29[0] )
  {
    TouchKeyboardExperienceManager::ApplyRequestedRect((void **)a1, (struct KBViewInfo *)a2, v31);
    if ( *(_DWORD *)(a1 + 932) != 3 )
    {
      v17 = *(_BYTE *)(a2 + 34) != 0;
      _InterlockedExchange((volatile __int32 *)(a1 + 932), 3);
      v18 = CExperienceManagerAnimationHelper::Begin(
              (__int64)v13,
              *(_QWORD *)(a2 + 8),
              v14 | (unsigned int)v15,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a2 + 8) + 40LL))(*(_QWORD *)(a2 + 8), 0LL);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          837LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
      }
      TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
        (TouchKeyboardExperienceManager *)a1,
        (struct KBViewInfo *)a2,
        0);
      v20 = CExperienceManagerAnimationHelper::End(v13);
      if ( v18 < 0 || v20 < 0 )
      {
        _InterlockedExchange((volatile __int32 *)(a1 + 932), 0);
        v10 = 1;
      }
      v16 = 1;
    }
  }
  else if ( *(_DWORD *)(a1 + 932) != 1 && *(_DWORD *)(a1 + 932) != 2 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 932), 1);
    v21 = CExperienceManagerAnimationHelper::Begin(
            (__int64)v13,
            *(_QWORD *)(a2 + 8),
            v14 | (unsigned int)v15,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        865LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 8) + 40LL))(*(_QWORD *)(a2 + 8), 1LL);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        866LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
    }
    TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
      (TouchKeyboardExperienceManager *)a1,
      (struct KBViewInfo *)a2,
      1u);
    v23 = CExperienceManagerAnimationHelper::End(v13);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        868LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v23);
    }
    v24 = (_QWORD *)(a1 + 808);
    if ( !*(_QWORD *)(a1 + 808) )
    {
      v25 = *(_QWORD *)(a1 + 792);
      v26 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(TouchKeyboardExperienceManager *), __int64, __int64))(*(_QWORD *)v25 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 808));
      v8 = v26(v25, TouchKeyboardExperienceManager::SizeOrModeChangeFadeOutAnimationTimerCallback, a1, a1 + 808);
      v9 = v8;
      if ( v8 < 0 )
      {
        v11 = 875LL;
        goto LABEL_32;
      }
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 96LL))(*v24);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 878LL;
      goto LABEL_32;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v24 + 80LL))(*v24, 15000000LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 879LL;
      goto LABEL_32;
    }
    v16 = 1;
  }
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::Stop(
    (TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v32,
    v17,
    v16);
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity::~SizeOrModeChangeAnimationScheduleActivity((TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationScheduleActivity *)v32);
  return v10;
}
