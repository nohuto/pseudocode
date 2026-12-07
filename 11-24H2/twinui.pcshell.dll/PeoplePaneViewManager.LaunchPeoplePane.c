/*
 * XREFs of ?LaunchPeoplePane@PeoplePaneViewManager@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$PeoplePaneNewView@AEAPEBG@PeoplePaneAppLaunch@CommonPeopleTelemetry@@QEAAXAEAPEBG@Z
 *     ??$PeoplePaneSwitchToView@AEAPEBG@PeoplePaneAppLaunch@CommonPeopleTelemetry@@QEAAXAEAPEBG@Z
 *     ??0?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PeoplePaneViewInfo@@QEAA@PEBGW4ViewType@@UtagSIZE@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1PeoplePaneAppLaunch@CommonPeopleTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FindPaneViewInfoByContactId@PeoplePaneViewManager@@AEAAJPEBGAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?push_back@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UPeoplePaneViewInfo@@@2@@Z
 *     ?RemovePaneViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Split@PeoplePaneAppLaunch@CommonPeopleTelemetry@@QEAA?AV12@XZ
 *     ?StartActivity@PeoplePaneAppLaunch@CommonPeopleTelemetry@@QEAAXPEBG@Z
 *     ?StartTelemetryShowTimer@PeoplePaneViewInfo@@QEAAJXZ
 *     ?Stop@?$ActivityBase@VCommonPeopleTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TrySendFocusToTray@PeoplePaneViewManager@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_a7fb9612d56c38ad7e5408bc8614da1f_::__lambda_a7fb9612d56c38ad7e5408bc8614da1f_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_91d4bb5687896a57b5c87178e909e955___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7fb9612d56c38ad7e5408bc8614da1f___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PeoplePaneViewManager::LaunchPeoplePane(
        PeoplePaneViewManager *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  std::_Ref_count_base *v5; // rbx
  PeoplePaneViewManager *v6; // rcx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  LPVOID *v14; // rcx
  const char *v15; // r9
  int v16; // eax
  RTL_SRWLOCK *v17; // rdi
  int v18; // eax
  int v19; // eax
  volatile signed __int32 *v20; // rax
  LPVOID v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 *v25; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v26; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v27; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v28; // [rsp+38h] [rbp-C8h]
  char v29; // [rsp+40h] [rbp-C0h]
  std::_Ref_count_base *v30[2]; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v31; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v32; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v33; // [rsp+68h] [rbp-98h]
  char v34; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v35; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  char v39; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v40[4]; // [rsp+A0h] [rbp-60h] BYREF
  char v41; // [rsp+C0h] [rbp-40h]
  LPVOID v42; // [rsp+C8h] [rbp-38h]
  __int64 v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  char v45; // [rsp+E0h] [rbp-20h]
  void **v46; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 *v47[4]; // [rsp+240h] [rbp+140h] BYREF
  char v48; // [rsp+260h] [rbp+160h]
  volatile signed __int32 *v49; // [rsp+268h] [rbp+168h]
  volatile signed __int32 *v50; // [rsp+270h] [rbp+170h]
  volatile signed __int32 *v51; // [rsp+278h] [rbp+178h]
  char v52; // [rsp+280h] [rbp+180h]
  void **v53; // [rsp+288h] [rbp+188h] BYREF
  volatile signed __int32 *v54[42]; // [rsp+3E0h] [rbp+2E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v25 = a2;
  wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v54,
    (__int64)"PeoplePaneAppLaunch");
  v54[0] = (volatile signed __int32 *)&CommonPeopleTelemetry::PeoplePaneAppLaunch::`vftable';
  CommonPeopleTelemetry::PeoplePaneAppLaunch::StartActivity((CommonPeopleTelemetry::PeoplePaneAppLaunch *)v54, v25);
  *(_OWORD *)v30 = 0LL;
  if ( (int)PeoplePaneViewManager::FindPaneViewInfoByContactId((RTL_SRWLOCK *)this - 11, (char *)v25, v30) < 0 )
  {
    v17 = (RTL_SRWLOCK *)operator new(96LL);
    v35 = v17;
    *(_OWORD *)&v17->Ptr = 0LL;
    LODWORD(v17[1].Ptr) = 1;
    HIDWORD(v17[1].Ptr) = 1;
    v17->Ptr = &std::_Ref_count_obj2<PeoplePaneViewInfo>::`vftable';
    PeoplePaneViewInfo::PeoplePaneViewInfo((__int64)&v17[2], v25, 0, 0x28800000168LL);
    v31 = (volatile signed __int32 *)&v17[2];
    v32 = (std::_Ref_count_base *)v17;
    PeoplePaneViewInfo::StartTelemetryShowTimer((PeoplePaneViewInfo *)&v17[2]);
    wil::AcquireSRWLockExclusive(&v35, (RTL_SRWLOCK *)this + 5);
    std::vector<std::shared_ptr<PeoplePaneViewInfo>>::push_back((_QWORD *)this + 6, &v31);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v35);
    if ( v32 )
    {
      std::_Ref_count_base::_Decref(v32);
    }
    CommonPeopleTelemetry::PeoplePaneAppLaunch::PeoplePaneNewView<unsigned short const * &>(
      (__int64)v54,
      (const WCHAR **)&v25);
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)&v26,
            (__int64)v25,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v18;
    if ( v18 >= 0 )
    {
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0;
      v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v36,
              (__int64)a3,
              0xFFFFFFFFFFFFFFFFuLL);
      v8 = v19;
      if ( v19 >= 0 )
      {
        CommonPeopleTelemetry::PeoplePaneAppLaunch::Split((__int64)v54, (struct wil::details::IFailureCallback *)v47);
        v40[0] = (volatile signed __int32 *)((char *)this - 88);
        v40[2] = v27;
        v40[3] = v28;
        v20 = v26;
        v26 = 0LL;
        v28 = 0LL;
        v27 = 0LL;
        v40[1] = v20;
        v41 = 0;
        v29 = 1;
        v43 = v37;
        v44 = v38;
        v21 = v36;
        v36 = 0LL;
        v38 = 0LL;
        v37 = 0LL;
        v42 = v21;
        v45 = 0;
        v39 = 1;
        wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)&v46,
          (__int64)v47);
        v46 = &CommonPeopleTelemetry::PeoplePaneAppLaunch::`vftable';
        v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_91d4bb5687896a57b5c87178e909e955___(
               v23,
               v22,
               *((_DWORD *)this + 107),
               (__int64)v40);
        lambda_a7fb9612d56c38ad7e5408bc8614da1f_::__lambda_a7fb9612d56c38ad7e5408bc8614da1f_((__int64)v40);
        if ( v8 >= 0 )
        {
          CommonPeopleTelemetry::PeoplePaneAppLaunch::~PeoplePaneAppLaunch(v47);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          v14 = (LPVOID *)&v26;
LABEL_30:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
          goto LABEL_31;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          234LL,
          (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
          (const char *)(unsigned int)v8);
        CommonPeopleTelemetry::PeoplePaneAppLaunch::~PeoplePaneAppLaunch(v47);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          216LL,
          (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
          (const char *)(unsigned int)v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        214LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    PeoplePaneViewManager::RemovePaneViewInfoForContactId((RTL_SRWLOCK *)this - 11, (char *)v25);
LABEL_10:
    if ( v30[1] )
    {
      std::_Ref_count_base::_Decref(v30[1]);
    }
    goto LABEL_34;
  }
  v5 = v30[0];
  if ( *((_QWORD *)v30[0] + 4) )
  {
    CommonPeopleTelemetry::PeoplePaneAppLaunch::PeoplePaneSwitchToView<unsigned short const * &>(
      (__int64)v54,
      (const WCHAR **)&v25);
    if ( !a3 )
    {
      if ( !PeoplePaneViewManager::TrySendFocusToTray(v6) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xBB,
          (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
          v15);
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 4) + 56LL))(*((_QWORD *)v5 + 4));
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          188LL,
          (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
          (const char *)(unsigned int)v16);
      }
      goto LABEL_31;
    }
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v31,
           (__int64)v25,
           0xFFFFFFFFFFFFFFFFuLL);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        169LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_9:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      goto LABEL_10;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v26,
           (__int64)a3,
           0xFFFFFFFFFFFFFFFFuLL);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        171LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_8:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      goto LABEL_9;
    }
    CommonPeopleTelemetry::PeoplePaneAppLaunch::Split((__int64)v54, (struct wil::details::IFailureCallback *)v40);
    v47[0] = (volatile signed __int32 *)((char *)this - 88);
    v47[2] = (volatile signed __int32 *)v32;
    v47[3] = v33;
    v10 = v31;
    v31 = 0LL;
    v33 = 0LL;
    v32 = 0LL;
    v47[1] = v10;
    v48 = 0;
    v34 = 1;
    v50 = v27;
    v51 = v28;
    v11 = v26;
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    v49 = v11;
    v52 = 0;
    v29 = 1;
    wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v53,
      (__int64)v40);
    v53 = &CommonPeopleTelemetry::PeoplePaneAppLaunch::`vftable';
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_a7fb9612d56c38ad7e5408bc8614da1f___(
           v13,
           v12,
           *((_DWORD *)this + 107),
           (__int64)v47);
    lambda_a7fb9612d56c38ad7e5408bc8614da1f_::__lambda_a7fb9612d56c38ad7e5408bc8614da1f_((__int64)v47);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        183LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v8);
      CommonPeopleTelemetry::PeoplePaneAppLaunch::~PeoplePaneAppLaunch(v40);
      goto LABEL_8;
    }
    CommonPeopleTelemetry::PeoplePaneAppLaunch::~PeoplePaneAppLaunch(v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v14 = (LPVOID *)&v31;
    goto LABEL_30;
  }
LABEL_31:
  wil::ActivityBase<CommonPeopleTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v54,
    0);
  if ( v30[1] )
  {
    std::_Ref_count_base::_Decref(v30[1]);
  }
  v8 = 0;
LABEL_34:
  CommonPeopleTelemetry::PeoplePaneAppLaunch::~PeoplePaneAppLaunch(v54);
  return (unsigned int)v8;
}
