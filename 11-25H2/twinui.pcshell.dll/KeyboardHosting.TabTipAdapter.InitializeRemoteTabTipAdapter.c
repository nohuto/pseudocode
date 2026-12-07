/*
 * XREFs of ?InitializeRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?Initialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?TimerRetryInitializingRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@CAJPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetDesktopUniqueName@@YAXPEB_WPEA_WK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBGJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::InitializeRemoteTabTipAdapter(KeyboardHosting::TabTipAdapter *this)
{
  KeyboardHosting::TabTipAdapter *v1; // r14
  __int64 v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  RTL_SRWLOCK *v5; // r15
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, unsigned __int64, _QWORD, _QWORD, wchar_t *, _QWORD, char *); // rdi
  int v8; // eax
  int v9; // r12d
  __int64 *v10; // rsi
  const unsigned __int16 *v11; // rdx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 (__fastcall *)(KeyboardHosting::TabTipAdapter *), KeyboardHosting::TabTipAdapter *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  _DWORD v17[2]; // [rsp+40h] [rbp-3B8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+48h] [rbp-3B0h] BYREF
  KeyboardHosting::TabTipAdapter *v19; // [rsp+50h] [rbp-3A8h]
  RTL_SRWLOCK *v20; // [rsp+58h] [rbp-3A0h]
  KeyboardHosting::TabTipAdapter *v21; // [rsp+60h] [rbp-398h]
  void **v22; // [rsp+70h] [rbp-388h] BYREF
  _BYTE v23[272]; // [rsp+78h] [rbp-380h] BYREF
  volatile signed __int32 *v24; // [rsp+188h] [rbp-270h] BYREF
  _BYTE v25[48]; // [rsp+190h] [rbp-268h] BYREF
  wchar_t v26[256]; // [rsp+1C0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+0h]

  v1 = this;
  v21 = this;
  v19 = this;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (__int64)"InitializeRemoteTabTipAdapter");
  v22 = &TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::`vftable';
  TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::StartActivity((TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v22);
  if ( !*((_BYTE *)v1 + 399) )
  {
    _InterlockedIncrement((volatile signed __int32 *)v1 + 44);
    if ( *((_DWORD *)v1 + 44) > 0x168u )
    {
      _InterlockedExchange((volatile __int32 *)v1 + 44, 0);
      v2 = *((_QWORD *)v1 + 14);
      if ( v2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 96LL))(v2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 14);
      }
      TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
        (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v22,
        L"RetryCountMaxReached",
        -2147467260);
      v3 = -2147418113;
      goto LABEL_22;
    }
    v17[0] = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _DWORD *))(**((_QWORD **)v1 + 10) + 24LL))(
           *((_QWORD *)v1 + 10),
           &GUID_8b1dca19_456d_4f77_b1e3_0e88328842f9,
           v17);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1005LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v4);
LABEL_22:
      TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::~InitializeRemoteTabTipAdapter((volatile signed __int32 **)&v22);
      return v3;
    }
    memset_0(v26, 0, 0x1FEuLL);
    GetDesktopUniqueName(L"System\\RemoteTabTipAdapter", v26);
    v5 = (RTL_SRWLOCK *)((char *)v1 + 880);
    v20 = (RTL_SRWLOCK *)((char *)v1 + 880);
    AcquireSRWLockExclusive((PSRWLOCK)v1 + 110);
    v18 = (RTL_SRWLOCK *)((char *)v1 + 880);
    try
    {
      v6 = *((_QWORD *)v1 + 10);
      v7 = *(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD, wchar_t *, _QWORD, char *))(*(_QWORD *)v6 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 11);
      v8 = v7(
             v6,
             ((unsigned __int64)v1 + 8) & -(__int64)(v1 != 0LL),
             0LL,
             v17[0],
             v26,
             *((_QWORD *)v1 + 19),
             (char *)v1 + 88);
      v9 = v8;
    }
    catch ( ... )
    {
      v17[1] = -2147418113;
      v10 = (__int64 *)((char *)v19 + 112);
      v9 = -2147418113;
      v5 = v20;
      v1 = v21;
      goto LABEL_14;
    }
    v10 = (__int64 *)((char *)v1 + 112);
    if ( v8 >= 0 )
    {
      *((_BYTE *)v1 + 399) = 1;
      if ( *v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v10 + 96LL))(*v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 14);
      }
      v11 = L"Success";
      goto LABEL_24;
    }
LABEL_14:
    if ( *v10
      || (v12 = *((_QWORD *)v1 + 12),
          v13 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(KeyboardHosting::TabTipAdapter *), KeyboardHosting::TabTipAdapter *, __int64 *))(*(_QWORD *)v12 + 144LL),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10),
          v14 = v13(v12, KeyboardHosting::TabTipAdapter::TimerRetryInitializingRemoteTabTipAdapter, v1, v10),
          v3 = v14,
          v14 >= 0) )
    {
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v10 + 96LL))(*v10);
      v3 = v14;
      if ( v14 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)*v10 + 80LL))(*v10, 500000LL, 0LL);
        v3 = v14;
        if ( v14 >= 0 )
        {
          v11 = L"RetryTimerScheduled";
LABEL_24:
          TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
            (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v22,
            v11,
            v9);
          if ( v5 )
          {
            ReleaseSRWLockExclusive(v5);
          }
          goto LABEL_26;
        }
        v15 = 1051LL;
      }
      else
      {
        v15 = 1050LL;
      }
    }
    else
    {
      v15 = 1047LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v14);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
    goto LABEL_22;
  }
  TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
    (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v22,
    L"AlreadyInitialized",
    0);
LABEL_26:
  v22 = &TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v22);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
  wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
  return 0LL;
}
