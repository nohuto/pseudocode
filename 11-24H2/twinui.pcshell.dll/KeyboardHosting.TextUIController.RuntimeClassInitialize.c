/*
 * XREFs of ?RuntimeClassInitialize@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTextUIController@KeyboardHosting@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTextUIController@KeyboardHosting@@@Z
 * Callees:
 *     ??$emplace@W4ANIMATIONSPRIVPARTS@@@?$optional@VRealTextUIAnimationHelper@KeyboardHosting@@@std@@QEAAAEAVRealTextUIAnimationHelper@KeyboardHosting@@$$QEAW4ANIMATIONSPRIVPARTS@@@Z
 *     ??$MakeAndInitialize@VHostingAnimationListener@KeyboardHosting@@V12@PEAVTextUIController@2@W4AnimationType@2@@Details@WRL@Microsoft@@YAJPEAPEAVHostingAnimationListener@KeyboardHosting@@$$QEAPEAVTextUIController@4@$$QEAW4AnimationType@4@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@VHostingAnimationListener@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TextUIController::RuntimeClassInitialize(KeyboardHosting::TextUIController *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v11; // [rsp+50h] [rbp+30h] BYREF
  KeyboardHosting::TextUIController *v12; // [rsp+58h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v11 = 103;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 256,
    &v11);
  v11 = 105;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 304,
    &v11);
  v11 = 106;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 352,
    &v11);
  v11 = 107;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 400,
    &v11);
  *((_QWORD *)this + 56) = (char *)this + 256;
  *((_QWORD *)this + 57) = (char *)this + 304;
  *((_QWORD *)this + 58) = (char *)this + 352;
  *((_QWORD *)this + 59) = (char *)this + 400;
  v2 = (*(__int64 (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 32) + 32LL))(
         (char *)this + 256,
         ((unsigned __int64)this + 72) & -(__int64)(this != 0LL));
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v2);
  }
  v11 = 1;
  v12 = this;
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 60);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HostingAnimationListener,KeyboardHosting::HostingAnimationListener,KeyboardHosting::TextUIController *,enum KeyboardHosting::AnimationType>(
         (__int64 *)this + 60,
         &v12,
         &v11);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 57) + 32LL))(
           *((_QWORD *)this + 57),
           (*((_QWORD *)this + 60) + 8LL) & -(__int64)(*((_QWORD *)this + 60) != 0LL));
    if ( v3 >= 0 )
    {
      goto LABEL_8;
    }
    v4 = 209LL;
  }
  else
  {
    v4 = 207LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v4,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v3);
LABEL_8:
  v11 = 2;
  v12 = this;
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 61);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HostingAnimationListener,KeyboardHosting::HostingAnimationListener,KeyboardHosting::TextUIController *,enum KeyboardHosting::AnimationType>(
         (__int64 *)this + 61,
         &v12,
         &v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 58) + 32LL))(
           *((_QWORD *)this + 58),
           (*((_QWORD *)this + 61) + 8LL) & -(__int64)(*((_QWORD *)this + 61) != 0LL));
    if ( v5 >= 0 )
    {
      goto LABEL_13;
    }
    v6 = 213LL;
  }
  else
  {
    v6 = 211LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  v11 = 3;
  v12 = this;
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 62);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HostingAnimationListener,KeyboardHosting::HostingAnimationListener,KeyboardHosting::TextUIController *,enum KeyboardHosting::AnimationType>(
         (__int64 *)this + 62,
         &v12,
         &v11);
  if ( v7 < 0 )
  {
    v8 = 215LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v7);
    return 0LL;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 59) + 32LL))(
         *((_QWORD *)this + 59),
         (*((_QWORD *)this + 62) + 8LL) & -(__int64)(*((_QWORD *)this + 62) != 0LL));
  if ( v7 < 0 )
  {
    v8 = 217LL;
    goto LABEL_17;
  }
  return 0LL;
}
