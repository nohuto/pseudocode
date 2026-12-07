/*
 * XREFs of ?MoveFrameWithinScreenIfNecessary@TextUIController@KeyboardHosting@@SAJPEAUIApplicationFrame@@PEAUIApplicationFrameWrapper@@_N@Z
 * Callers:
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@UtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@$$QEAUtagRECT@@@Z
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::ForceToFitRectWithinMonitorRect
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::MoveFrameWithinScreenIfNecessary(
        struct IApplicationFrame *a1,
        struct IApplicationFrameWrapper *a2,
        char a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  const char *v9; // r9
  LONG right; // edx
  LONG left; // eax
  LONG bottom; // edx
  LONG top; // eax
  HMONITOR v14; // rax
  RECT *p_rcMonitor; // rax
  RECT v16; // xmm1
  unsigned __int64 v17; // rdx
  int v18; // eax
  LONG v19; // eax
  unsigned __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // [rsp+28h] [rbp-39h] BYREF
  LONG v24; // [rsp+2Ch] [rbp-35h]
  LONG v25; // [rsp+30h] [rbp-31h]
  LONG v26; // [rsp+34h] [rbp-2Dh]
  HWND hWnd; // [rsp+38h] [rbp-29h] BYREF
  __int128 v28; // [rsp+40h] [rbp-21h] BYREF
  tagRECT v29; // [rsp+50h] [rbp-11h] BYREF
  RECT rc; // [rsp+60h] [rbp-1h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+Fh] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( !a1 )
  {
    v6 = 900LL;
LABEL_3:
    v7 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)v7);
    return v7;
  }
  if ( !a2 )
  {
    v6 = 901LL;
    goto LABEL_3;
  }
  hWnd = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)a1 + 24LL))(a1, &hWnd);
  if ( (v7 & 0x80000000) != 0 )
  {
    v6 = 904LL;
    goto LABEL_4;
  }
  Rect = 0LL;
  if ( !GetWindowRect(hWnd, &Rect) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x38A,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
             v9);
  }
  right = Rect.right;
  left = Rect.right;
  if ( Rect.left < Rect.right )
  {
    left = Rect.left;
  }
  rc.left = left;
  if ( Rect.left > Rect.right )
  {
    right = Rect.left;
  }
  rc.right = right;
  bottom = Rect.bottom;
  top = Rect.bottom;
  if ( Rect.top < Rect.bottom )
  {
    top = Rect.top;
  }
  rc.top = top;
  if ( Rect.top > Rect.bottom )
  {
    bottom = Rect.top;
  }
  rc.bottom = bottom;
  v14 = MonitorFromRect(&rc, 2u);
  if ( !v14 )
  {
    v7 = -2147418113;
    v6 = 916LL;
    goto LABEL_4;
  }
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( !GetMonitorInfoW(v14, &mi) )
  {
    v7 = -2147467259;
    v6 = 919LL;
    goto LABEL_4;
  }
  p_rcMonitor = &mi.rcMonitor;
  if ( a3 )
  {
    p_rcMonitor = &mi.rcWork;
  }
  v16 = *p_rcMonitor;
  v17 = *(_QWORD *)&p_rcMonitor->right;
  v18 = v17;
  if ( v16.left < (int)v17 )
  {
    v18 = v16.left;
  }
  v23 = v18;
  v19 = v17;
  if ( v16.left > (int)v17 )
  {
    v19 = v16.left;
  }
  v25 = v19;
  v20 = HIDWORD(v17);
  if ( v16.top >= (int)v20 )
  {
    v24 = v20;
    v26 = v16.top;
    if ( v16.top > (int)v20 )
    {
      goto LABEL_34;
    }
  }
  else
  {
    v24 = v16.top;
  }
  v26 = v20;
LABEL_34:
  v28 = 0LL;
  *(float *)&v29.left = (float)rc.left;
  *(float *)&v29.top = (float)rc.top;
  *(float *)&v29.right = (float)(rc.right - rc.left);
  *(float *)&v29.bottom = (float)(rc.bottom - rc.top);
  if ( KeyboardHosting::ForceToFitRectWithinMonitorRect((__int64)&v29, &v23, &v28) )
  {
    v29.left = (int)*(float *)&v28;
    v29.top = (int)*((float *)&v28 + 1);
    v29.right = (int)(float)(*((float *)&v28 + 2) + *(float *)&v28);
    v29.bottom = (int)(float)(*((float *)&v28 + 3) + *((float *)&v28 + 1));
    *(_QWORD *)&v28 = 0LL;
    v21 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT>(
            &v28,
            &v29);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = 934LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v21);
      wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v28);
      return v7;
    }
    v21 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, v28);
    v7 = v21;
    if ( v21 < 0 )
    {
      v22 = 935LL;
      goto LABEL_39;
    }
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v28);
  }
  return 0LL;
}
