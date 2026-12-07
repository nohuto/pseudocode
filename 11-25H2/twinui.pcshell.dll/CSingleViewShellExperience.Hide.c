/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 * Callers:
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z
 *     ?Hide@CTaskContinuityActivitiesExperienceManager@@UEAAJXZ
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?Hide@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 *     ?HideFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJXZ
 *     ?HideFlyout@MeetNowExperienceManager@@UEAAJXZ
 *     ?OnIdleStateFlagsChanged@CActionCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnMessage@CPeopleBarFlyoutExperienceManager@@UEAAJI_K_J@Z
 *     ?OnViewCreated@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$RecoverStuckReadiness_HideReset@PEBGPEBGI@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0$$QEAI@Z
 *     ??$ViewKeptAlive@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@QEAAX$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellCloak@UwpWindowWrapperBase@@UEAAJW4__MIDL___MIDL_itf_privilegedoperations_0000_0002_0001@@@Z
 *     ?StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ
 *     ?UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  char v2; // r15
  __int64 (__fastcall ****v4)(__int64, int *, __int64); // r14
  __int64 (__fastcall ***v5)(__int64, int *, __int64); // rcx
  const WCHAR *v6; // r12
  int v7; // r13d
  const unsigned __int16 *v8; // rdi
  const unsigned __int16 *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v13; // ebx
  int v14; // ebx
  __int64 v15; // rcx
  void (*v16)(void); // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // eax
  char v21; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23[2]; // [rsp+40h] [rbp-C8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v25[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h]
  void **v27; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v28[272]; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v29; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v30[48]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v2 = (char)a2;
  v25[1] = (const WCHAR *)a1;
  LOBYTE(v26) = 1;
  v4 = (__int64 (__fastcall ****)(__int64, int *, __int64))(a1 + 24);
  v5 = *(__int64 (__fastcall ****)(__int64, int *, __int64))(a1 + 24);
  if ( v5 )
  {
    v6 = (const WCHAR *)ExperienceManagerUtils::WindowFromViewWrapper(v5, a2);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)v23 = v6;
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((CSingleViewShellExperience *)a1);
  v7 = *(_DWORD *)(a1 + 40);
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::GetImpl'::`2'::impl)
        && *v4 )
      {
        v18 = 1;
        if ( (v2 & 1) != 0 )
        {
          v18 = 4 - ((*(_BYTE *)(a1 + 140) & 0x40) != 0);
        }
        *(_QWORD *)v23 = 0LL;
        v21 = 1;
        if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                    v4,
                    (__int64 *)v23) >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v23 + 72LL))(*(_QWORD *)v23, &v21);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1082LL,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v19);
          }
        }
        if ( !v21 )
        {
          v22 = v18;
          v25[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
          SingleViewExperienceTelemetry::RecoverStuckReadiness_HideReset<unsigned short const *,unsigned short const *,unsigned int>(
            &StringRawBuffer,
            v25,
            (int *)&v22);
        }
        v20 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)(a1 + 72), *v4, v18);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1092LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
      }
      CSingleViewShellExperience::UnboostPriority(a1, 1);
      CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
    }
    else
    {
      v8 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
      v9 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)&v27,
        (__int64)"Hide");
      v27 = &SingleViewExperienceTelemetry::Hide::`vftable';
      SingleViewExperienceTelemetry::Hide::StartActivity((SingleViewExperienceTelemetry::Hide *)&v27, v9, v8, v7, v6);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1102LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v10);
        SingleViewExperienceTelemetry::Hide::~Hide((volatile signed __int32 **)&v27);
        CSingleViewShellExperience::UnboostPriority(a1, 1);
        CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
        return v11;
      }
      if ( *v4 && *(_DWORD *)(a1 + 40) == 2 )
      {
        *(_DWORD *)(a1 + 40) = 1;
        v13 = 1;
        if ( (v2 & 1) != 0 )
        {
          v14 = *(_DWORD *)(a1 + 140);
          v22 = 1;
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
          v25[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
          SingleViewExperienceTelemetry::Hide::ViewKeptAlive<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
            (__int64)&v27,
            v25,
            &StringRawBuffer,
            (int *)&v22,
            (__int64 *)v23);
          v13 = 4 - ((v14 & 0x40) != 0);
        }
        if ( (v2 & 2) == 0 )
        {
          v15 = *(_QWORD *)(a1 + 80);
          v16 = *(void (**)(void))(*(_QWORD *)v15 + 48LL);
          if ( (char *)v16 == (char *)UwpWindowWrapperBase::SetShellCloak )
          {
            UwpWindowWrapperBase::SetShellCloak(v15, (unsigned int)UwpWindowWrapperBase::SetShellCloak);
          }
          else
          {
            v16();
          }
        }
        v17 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate((unsigned int *)(a1 + 72), *v4, v13);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1130LL,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v17);
        }
      }
      SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)&v27, *(_DWORD *)(a1 + 40));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
      v27 = &SingleViewExperienceTelemetry::Hide::`vftable';
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v27);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v30);
      wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v29);
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v28);
      CSingleViewShellExperience::UnboostPriority(a1, 1);
      CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) == 1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    CSingleViewShellExperience::UnboostPriority(a1, 1);
    CSingleViewShellExperience::UnboostDiskIo((CSingleViewShellExperience *)a1);
  }
  return 0LL;
}
