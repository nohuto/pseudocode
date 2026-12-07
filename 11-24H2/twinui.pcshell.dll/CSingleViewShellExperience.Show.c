/*
 * XREFs of ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 * Callers:
 *     ?Activate@ShellExperienceView@Cortana@TwinUI@@UEAAJPEAUHSTRING__@@W4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PositionShoulderTap@CShoulderTapExperienceManager@@AEAAJXZ
 *     ?Reactivate@CShoulderTapExperienceManager@@AEAAJ_N@Z
 *     ?SetMode@ImeNotificationExperienceManager@@UEAAJW4ImeMode@Experience@Shell@Internal@Windows@@@Z
 *     ?ShoulderTap@CShoulderTapExperienceManager@@UEAAJPEAUHSTRING__@@000HHH000@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?Show@CPeopleBarJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?Show@CStartExperienceManager@@UEAAJEEI@Z
 *     ?Show@CTaskContinuityActivitiesExperienceManager@@UEAAJXZ
 *     ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?Show@CVirtualTouchpadExperienceManager@@UEAAJW4VirtualTouchpadPosition@Experience@Shell@Internal@Windows@@URect@Foundation@6@@Z
 *     ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?ShowExperienceWithoutFocus@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 *     ?ShowFlyout@CPeopleBarFlyoutExperienceManager@@UEAAJUPoint@Foundation@Windows@@@Z
 *     ?ShowFlyout@MeetNowExperienceManager@@AEAAJAEBURect@Foundation@Windows@@_K_N@Z
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1Show@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::Show(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  char v2; // r14
  __int64 (__fastcall ***v4)(__int64, int *, __int64); // rcx
  void *v5; // r15
  int v6; // esi
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v8; // rbx
  int v9; // ecx
  int v10; // ecx
  int v11; // ebx
  int v13; // eax
  CSingleViewShellExperience *v14; // rcx
  int v15; // eax
  void **v16; // [rsp+30h] [rbp-188h] BYREF
  _BYTE v17[272]; // [rsp+38h] [rbp-180h] BYREF
  volatile signed __int32 *v18; // [rsp+148h] [rbp-70h] BYREF
  _BYTE v19[48]; // [rsp+150h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v2 = (char)a2;
  v4 = *(__int64 (__fastcall ****)(__int64, int *, __int64))(a1 + 24);
  if ( v4 )
  {
    v5 = (void *)ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *(_DWORD *)(a1 + 40);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v8 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v16,
    (__int64)"Show");
  v16 = &SingleViewExperienceTelemetry::Show::`vftable';
  SingleViewExperienceTelemetry::Show::StartActivity(
    (SingleViewExperienceTelemetry::Show *)&v16,
    v8,
    StringRawBuffer,
    v6,
    v5);
  v9 = *(_DWORD *)(a1 + 40);
  if ( !v9 )
  {
    goto LABEL_13;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      goto LABEL_6;
    }
LABEL_13:
    CSingleViewShellExperience::StashPendingShow(a1, v2);
    if ( !*(_QWORD *)(a1 + 24) )
    {
      v15 = CSingleViewShellExperience::Launch(v14);
      v11 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          828LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v15);
        SingleViewExperienceTelemetry::Show::~Show((volatile signed __int32 **)&v16);
        return (unsigned int)v11;
      }
    }
    goto LABEL_6;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), a1);
  if ( v11 < 0 )
  {
    goto LABEL_7;
  }
  v13 = CSingleViewShellExperience::ShowViewAsync(a1, v2);
  if ( v13 < 0 )
  {
    v11 = v13;
    goto LABEL_7;
  }
LABEL_6:
  SingleViewExperienceTelemetry::Show::Stop((SingleViewExperienceTelemetry::Show *)&v16, *(_DWORD *)(a1 + 40));
  v11 = 0;
LABEL_7:
  v16 = &SingleViewExperienceTelemetry::Show::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v16);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v19);
  wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v18);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return (unsigned int)v11;
}
