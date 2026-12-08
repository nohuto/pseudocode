/*
 * XREFs of ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAN@Z1@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z
 *     ??$Size@AEAMAEAM@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXAEAM0@Z
 *     ??0?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VNotificationCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AccessibleName@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?BottomOffset@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Destroy@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?FlyoutHeight@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?IgnoredEvent@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?InitializationComplete@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConstrainedToWorkArea@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?IsFullHeight@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RepositioningView@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VNotificationCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?StartActivity@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CActionCenterExperienceManager::OnEventQueued(
        CActionCenterExperienceManager *this,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 a3),
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  const unsigned __int16 *StringRawBuffer; // r15
  __int64 v8; // rsi
  char v9; // r14
  char v10; // r12
  HSTRING_HEADER *v11; // rax
  __int64 v12; // r8
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r8
  HSTRING_HEADER *v15; // rax
  __int64 v16; // r8
  HSTRING_HEADER *v17; // rax
  __int64 v18; // r8
  char v19; // al
  __int64 v20; // rax
  int v21; // eax
  HSTRING_HEADER *v22; // rax
  __int64 v23; // r8
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  HSTRING_HEADER *v26; // rax
  __int64 v27; // r8
  HSTRING_HEADER *v28; // rax
  __int64 v29; // r8
  HSTRING_HEADER *v30; // rax
  __int64 v31; // r8
  HSTRING_HEADER *v32; // rax
  __int64 v33; // r8
  bool v34; // sf
  char v35; // al
  CActionCenterExperienceManager *v36; // rcx
  int v37; // eax
  wil::details::in1diag3 *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int16 *v41; // r10
  int v42; // eax
  wil::details::in1diag3 *v43; // rcx
  __int64 v44; // rdx
  int v46[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v47; // [rsp+30h] [rbp-D8h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v52[5]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER v53; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER v54; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING_HEADER v55; // [rsp+C0h] [rbp-48h] BYREF
  void **v56; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v57[272]; // [rsp+F0h] [rbp-18h] BYREF
  volatile signed __int32 *v58; // [rsp+200h] [rbp+F8h] BYREF
  _BYTE v59[48]; // [rsp+208h] [rbp+100h] BYREF
  HSTRING_HEADER v60; // [rsp+238h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  length[0] = 0;
  length[1] = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, &length[1]);
  v8 = length[1];
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v56,
    (__int64)"EM_EventQueuedActivity");
  v56 = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::StartActivity(
    (NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56,
    StringRawBuffer);
  v47 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v47);
  v9 = 0;
  if ( v8 == 4 && !(unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)StringRawBuffer, L"Size", 4LL) )
  {
    v10 = 1;
    goto LABEL_4;
  }
  v10 = 0;
  if ( v8 == 15
    && (!(unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)StringRawBuffer, L"PropertyChanged", 15LL)
     || !(unsigned int)std::_WChar_traits<unsigned short>::compare(v40, v41, 15LL)) )
  {
LABEL_4:
    BYTE1(v46[0]) = 0;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&off_1807D7EA0);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v47,
                (__int64)v11[1].Reserved.Reserved1,
                v12,
                (_BYTE *)v46 + 1) >= 0
      && BYTE1(v46[0]) )
    {
      CSingleViewShellExperience::LaunchCompleted((CActionCenterExperienceManager *)((char *)this + 16));
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::InitializationComplete((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807D7EF0);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
                (HSTRING)v13[1].Reserved.Reserved1,
                v14,
                &string) >= 0 )
    {
      WindowsDeleteString(*((HSTRING *)this + 35));
      *((_QWORD *)this + 35) = 0LL;
      WindowsDuplicateString(string, (HSTRING *)this + 35);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::AccessibleName((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
    }
    BYTE2(v46[0]) = 0;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)&off_1807D7E90);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v47,
                (__int64)v15[1].Reserved.Reserved1,
                v16,
                (_BYTE *)v46 + 2) >= 0 )
    {
      *((_BYTE *)this + 289) = BYTE2(v46[0]) == 0;
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IsFullHeight((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
    }
    v49 = 0LL;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)&off_1807D7EE8);
    length[0] = 1;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
                (HSTRING)v17[1].Reserved.Reserved1,
                v18,
                &v49) >= 0
      || (v19 = 0, v10) )
    {
      v19 = 1;
    }
    if ( v19 )
    {
      if ( !v10 )
      {
        *(_QWORD *)((char *)this + 60) = v49;
      }
      v20 = *((unsigned __int8 *)this + 632);
      *((_BYTE *)this + 632) = 0;
      if ( (_BYTE)v20 )
      {
        if ( *((__int64 (__fastcall *****)(__int64, int *, __int64))this + 78) == a2 )
        {
          v21 = CActionCenterExperienceManager::OnViewUncloaking(this, a2);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1225LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
              (const char *)(unsigned int)v21);
          }
        }
      }
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::Size<float &,float &>(
        (__int64)&v56,
        (int *)&v49,
        (int *)&v49 + 1);
    }
    HIBYTE(v46[0]) = 0;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)&off_1807D7E98);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v47,
                (__int64)v22[1].Reserved.Reserved1,
                v23,
                (_BYTE *)v46 + 3) >= 0 )
    {
      *((_BYTE *)this + 288) = HIBYTE(v46[0]);
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IsConstrainedToWorkArea((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
    }
    v51 = 0LL;
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)&off_1807D7ED8);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<double>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
                (HSTRING)v24[1].Reserved.Reserved1,
                v25,
                &v51) >= 0 )
    {
      *((_QWORD *)this + 67) = v51;
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::BottomOffset((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
    }
    v52[0] = 0LL;
    v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)&off_1807D7EE0);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<double>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
                (HSTRING)v26[1].Reserved.Reserved1,
                v27,
                v52) >= 0 )
    {
      *((_QWORD *)this + 72) = v52[0];
      v9 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::FlyoutHeight((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
    }
    LOBYTE(v46[0]) = 0;
    v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)&off_1807D7EB0);
    length[0] = 2;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v47,
                (__int64)v28[1].Reserved.Reserved1,
                v29,
                v46) >= 0
      || (v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v55, (const WCHAR **)&off_1807D7EA8),
          length[0] = 6,
          (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v47,
                 (__int64)v30[1].Reserved.Reserved1,
                 v31,
                 v46) >= 0)
      || (v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, (const WCHAR **)&off_1807D7E78),
          length[0] = 14,
          v34 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                       (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v47,
                       (__int64)v32[1].Reserved.Reserved1,
                       v33,
                       v46) < 0,
          v35 = 0,
          !v34) )
    {
      v35 = 1;
    }
    if ( v35 )
    {
      v9 = 1;
      v36 = (CActionCenterExperienceManager *)((char *)this - 112);
      if ( LOBYTE(v46[0]) )
      {
        v37 = CActionCenterExperienceManager::Show(v36);
        v38 = retaddr;
        if ( v37 < 0 )
        {
          v39 = 1264LL;
LABEL_55:
          wil::details::in1diag3::_Log_Hr(
            v38,
            v39,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            (const char *)(unsigned int)v37);
        }
      }
      else
      {
        v37 = CActionCenterExperienceManager::Hide(v36);
        v38 = retaddr;
        if ( v37 < 0 )
        {
          v39 = 1268LL;
          goto LABEL_55;
        }
      }
    }
    WindowsDeleteString(string);
    if ( v9 )
    {
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::RepositioningView((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
      v42 = CActionCenterExperienceManager::PositionView((CActionCenterExperienceManager *)((char *)this - 112));
      v43 = retaddr;
      if ( v42 < 0 )
      {
        v44 = 1300LL;
        goto LABEL_59;
      }
    }
    goto LABEL_60;
  }
  if ( v8 == 25
    && !(unsigned int)std::_WChar_traits<unsigned short>::compare(
                        (__int64)StringRawBuffer,
                        L"DismissAnimationCompleted",
                        25LL) )
  {
    if ( !*((_BYTE *)this + 265) )
    {
      goto LABEL_60;
    }
    *((_BYTE *)this + 265) = 0;
    v42 = CActionCenterExperienceManager::CompleteHide((CActionCenterExperienceManager *)((char *)this - 112));
    v43 = retaddr;
    if ( v42 >= 0 )
    {
      goto LABEL_60;
    }
    v44 = 1277LL;
LABEL_59:
    wil::details::in1diag3::_Log_Hr(
      v43,
      v44,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v42);
    goto LABEL_60;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)StringRawBuffer, v8, L"ViewDismissedByUser", 19LL) )
  {
    v42 = CActionCenterExperienceManager::CompleteHide((CActionCenterExperienceManager *)((char *)this - 112));
    v43 = retaddr;
    if ( v42 >= 0 )
    {
      goto LABEL_60;
    }
    v44 = 1282LL;
    goto LABEL_59;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)StringRawBuffer, v8, L"ProtocolInvoked", 15LL) )
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)&v56);
    goto LABEL_60;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 664) = 0;
  }
  v42 = CActionCenterExperienceManager::Show((CActionCenterExperienceManager *)((char *)this - 112));
  v43 = retaddr;
  if ( v42 < 0 )
  {
    v44 = 1290LL;
    goto LABEL_59;
  }
LABEL_60:
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v56, 0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v56 = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::`vftable';
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v59);
  wil::details::shared_object<wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v58);
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotificationCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v57);
  return 0LL;
}
