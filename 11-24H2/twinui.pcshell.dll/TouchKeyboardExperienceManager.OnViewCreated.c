/*
 * XREFs of ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callers:
 *     ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@UKBViewInfo@@@std@@@?$vector@V?$shared_ptr@UKBViewInfo@@@std@@V?$allocator@V?$shared_ptr@UKBViewInfo@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UKBViewInfo@@@1@QEAV21@AEAV21@@Z
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$make_shared@UKBViewInfo@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@std@@YA?AV?$shared_ptr@UKBViewInfo@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@OnViewCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_ce6b9c345a3d36a68aa82068d567a37e_::__lambda_ce6b9c345a3d36a68aa82068d567a37e_
 *     _lambda_ce6b9c345a3d36a68aa82068d567a37e_::_lambda_ce6b9c345a3d36a68aa82068d567a37e_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ce6b9c345a3d36a68aa82068d567a37e___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchKeyboardExperienceManager::OnViewCreated(
        TouchKeyboardExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  __int64 v5; // rdx
  RTL_SRWLOCK *v6; // r8
  struct IUnknown ***v7; // rsi
  struct IUnknown ***v8; // rbx
  __int64 v9; // r12
  __int64 *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  std::_Ref_count_base **v14; // rax
  std::_Ref_count_base *v15; // rsi
  volatile signed __int32 *v16; // rbx
  _QWORD *v17; // rcx
  const char *v18; // r9
  int v19; // eax
  int v20; // esi
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // esi
  __int64 v29; // [rsp+30h] [rbp-368h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v30; // [rsp+38h] [rbp-360h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+40h] [rbp-358h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+50h] [rbp-348h] BYREF
  __int64 *v33; // [rsp+60h] [rbp-338h] BYREF
  TouchKeyboardExperienceManager *v34; // [rsp+68h] [rbp-330h] BYREF
  RTL_SRWLOCK *v35; // [rsp+70h] [rbp-328h] BYREF
  __int64 v36; // [rsp+78h] [rbp-320h] BYREF
  std::_Ref_count_base *v37; // [rsp+80h] [rbp-318h]
  volatile signed __int32 *v38[42]; // [rsp+90h] [rbp-308h] BYREF
  __int64 v39[48]; // [rsp+1E0h] [rbp-1B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v30 = a2;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v38,
    (__int64)"OnViewCreated");
  v38[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnViewCreated::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnViewCreated::StartActivity((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v38);
  AcquireSRWLockExclusive((PSRWLOCK)this + 52);
  v35 = (RTL_SRWLOCK *)((char *)this + 416);
  v7 = (struct IUnknown ***)*((_QWORD *)this + 54);
  v8 = (struct IUnknown ***)*((_QWORD *)this + 53);
  v9 = ((char *)v7 - (char *)v8) >> 4;
  while ( v8 != v7 && !(unsigned int)SHIsSameObject(**v8, (struct IUnknown *)a2) )
  {
    v8 += 2;
  }
  if ( v8 != *((struct IUnknown ****)this + 54) )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v38,
      v5,
      v6);
    TouchKeyboardExperienceTelemetryLogger::OnViewCreated::Stop(
      (TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v38,
      v9);
    goto LABEL_50;
  }
  v29 = 0LL;
  v33 = &v29;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v33);
  v11 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(
          (volatile signed __int64 *)this,
          (Microsoft::WRL::Details **)v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v34 = this;
    *(_OWORD *)v31 = 0LL;
    try
    {
      v14 = (std::_Ref_count_base **)std::make_shared<KBViewInfo,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &>(
                                       &v36,
                                       &v30);
      v15 = *v14;
      v16 = (volatile signed __int32 *)v14[1];
      *v14 = 0LL;
      v14[1] = 0LL;
      v31[0] = v15;
      v31[1] = (std::_Ref_count_base *)v16;
      if ( v37 )
      {
        std::_Ref_count_base::_Decref(v37);
      }
      KBViewInfo::InitializeIds((UwpWindowWrapperBase **)v15);
      v17 = (_QWORD *)*((_QWORD *)this + 54);
      if ( v17 == *((_QWORD **)this + 55) )
      {
        std::vector<std::shared_ptr<KBViewInfo>>::_Emplace_reallocate<std::shared_ptr<KBViewInfo> &>(
          (__int64)this + 424,
          *((char **)this + 54),
          v31);
        v16 = (volatile signed __int32 *)v31[1];
        v15 = v31[0];
      }
      else
      {
        std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v17, v31);
        *((_QWORD *)this + 54) += 16LL;
      }
    }
    catch ( ... )
    {
      LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x15D9,
                       (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                       v18);
      if ( v31[1] )
      {
        std::_Ref_count_base::_Decref(v31[1]);
      }
      v27 = (int)v30;
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
      TouchKeyboardExperienceTelemetryLogger::OnViewCreated::~OnViewCreated((TouchKeyboardExperienceTelemetryLogger::OnViewCreated *)v38);
      return (unsigned int)v27;
    }
    if ( !(_DWORD)v9 || KBViewInfo::IsAppDefaultView(v15) )
    {
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v15 + 344LL))(*(_QWORD *)v15, 3LL);
      v20 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5601LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        if ( v16 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
        }
        v23 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        goto LABEL_30;
      }
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v15 + 344LL))(*(_QWORD *)v15, 1LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5605LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
        if ( v16 )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
        }
        v21 = v29;
        if ( v29 )
        {
          v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
LABEL_30:
        if ( this != (TouchKeyboardExperienceManager *)-416LL )
        {
          ReleaseSRWLockExclusive((PSRWLOCK)this + 52);
        }
        v12 = v20;
        goto LABEL_53;
      }
    }
    *(_OWORD *)v32 = 0LL;
    if ( v16 )
    {
      *(_OWORD *)v32 = *(_OWORD *)v31;
      _InterlockedIncrement(v16 + 3);
      v16 = (volatile signed __int32 *)v31[1];
    }
    v24 = lambda_ce6b9c345a3d36a68aa82068d567a37e_::_lambda_ce6b9c345a3d36a68aa82068d567a37e_(
            v39,
            &v30,
            &v29,
            &v34,
            v32,
            v38);
    v27 = Windows::Internal::ComTaskPool::QueueTask__lambda_ce6b9c345a3d36a68aa82068d567a37e___(
            v26,
            v25,
            *((_DWORD *)this + 241),
            v24);
    lambda_ce6b9c345a3d36a68aa82068d567a37e_::__lambda_ce6b9c345a3d36a68aa82068d567a37e_(v39);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5680LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
      if ( v32[1] )
      {
        std::_Ref_count_base::_Decwref(v32[1]);
      }
      if ( v16 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
      }
      goto LABEL_48;
    }
    if ( v32[1] )
    {
      std::_Ref_count_base::_Decwref(v32[1]);
    }
    if ( v16 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
LABEL_50:
    if ( this != (TouchKeyboardExperienceManager *)-416LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 52);
    }
    v12 = 0;
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5583LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  v13 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( this != (TouchKeyboardExperienceManager *)-416LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 52);
  }
LABEL_53:
  v38[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnViewCreated::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(v38);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v38);
  return v12;
}
