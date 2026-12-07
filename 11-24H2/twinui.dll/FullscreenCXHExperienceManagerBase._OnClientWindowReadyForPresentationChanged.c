/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1thread@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61623694@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?join@thread@std@@QEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2c1fb04def72f7907c22ea3df1038b5e_____lambda_2c1fb04def72f7907c22ea3df1038b5e___
 *     std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged(
        FullscreenCXHExperienceManagerBase *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // esi
  const char *v13; // r9
  const char *v14; // r9
  _OWORD *v15; // rax
  __int128 v16; // xmm1
  volatile signed __int32 **v17; // rax
  __int64 v18; // rbx
  volatile signed __int32 *v19; // rcx
  DWORD CurrentThreadId; // eax
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int128 v24; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v25; // [rsp+48h] [rbp-28h] BYREF
  __int128 v26; // [rsp+50h] [rbp-20h] BYREF
  HWND v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char v29; // [rsp+A0h] [rbp+30h] BYREF
  HWND hWnd; // [rsp+A8h] [rbp+38h] BYREF

  v29 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v29);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      362LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v29 )
  {
    v23 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v9 = v8(
           (struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)a2,
           &GUID_9230a21d_831d_414f_87f1_f0131a16a75a,
           &v23);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 368LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      return v6;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 24LL))(v23, 0LL);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 369LL;
      goto LABEL_9;
    }
    hWnd = 0LL;
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *), HWND *))(*a2)[6])(
            a2,
            &hWnd);
    v12 = 1;
    if ( v11 >= 0 )
    {
      if ( !SetPropW(hWnd, L"IHM_AutoInvokeKeyboard", HANDLE_FLAG_INHERIT) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x177,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v13);
      }
      if ( !SetPropW(hWnd, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x178,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v14);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        373LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v11);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61623694>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61623694>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v12) = *((_BYTE *)this + 280);
      *((_BYTE *)this + 280) = 1;
      if ( (_BYTE)v12 )
      {
LABEL_30:
        *(_QWORD *)&v24 = 0LL;
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v25, (RTL_SRWLOCK *)this + 21);
        Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)&v24, (_QWORD *)this + 22);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v25);
        if ( (_QWORD)v24 )
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v24 + 24LL))(v24);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              468LL,
              (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
              (const char *)(unsigned int)v21);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        return 0LL;
      }
      if ( *((_DWORD *)this + 68) )
      {
        std::thread::join((FullscreenCXHExperienceManagerBase *)((char *)this + 264));
      }
      ResetEvent(*((HANDLE *)this + 38));
      *(_QWORD *)&v24 = this;
      *((_QWORD *)&v24 + 1) = hWnd;
      v15 = operator new(16LL);
      *v15 = v24;
      *(_QWORD *)&v24 = v15;
      LODWORD(v22) = 0;
      *(_QWORD *)&v26 = _o__beginthreadex(
                          0LL,
                          0LL,
                          (__int64)std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_,
                          (__int64)v15,
                          v22,
                          (__int64)&v26 + 8);
      if ( (_QWORD)v26 )
      {
        *(_QWORD *)&v24 = 0LL;
        std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______((void **)&v24);
        if ( *((_DWORD *)this + 68) )
        {
          _o_terminate();
          __debugbreak();
        }
        v16 = v26;
        v26 = 0LL;
        *(_OWORD *)((char *)this + 264) = v16;
        std::thread::~thread((std::thread *)&v26);
        goto LABEL_30;
      }
      DWORD2(v26) = 0;
      std::_Throw_Cpp_error(6LL);
    }
    if ( !*((_QWORD *)this + 36) )
    {
      *(_QWORD *)&v26 = this;
      *((_QWORD *)&v26 + 1) = (char *)this + 304;
      v27 = hWnd;
      v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2c1fb04def72f7907c22ea3df1038b5e_____lambda_2c1fb04def72f7907c22ea3df1038b5e___(
              (volatile signed __int32 **)&v24,
              (__int64)&v26);
      v18 = (__int64)*v17;
      *v17 = 0LL;
      v19 = (volatile signed __int32 *)v24;
      if ( (_QWORD)v24 )
      {
        *(_QWORD *)&v24 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v19);
      }
      CurrentThreadId = GetCurrentThreadId();
      SHTaskPoolQueueTask(v12, 0LL, CurrentThreadId, 0LL, v18, 0LL);
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    goto LABEL_30;
  }
  return 0LL;
}
