/*
 * XREFs of ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18027F168
 * Callers:
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18027B7D4 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EED0 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C9728 (--4-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@QEAA_NXZ @ 0x18027F348 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNu.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  unsigned int LastError; // esi
  char IsEnabled; // al
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  const char *v12; // r9
  RTL_SRWLOCK *v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp+48h] BYREF

  LastError = 0;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(v14, (RTL_SRWLOCK *)this + 27);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::operator=((__int64 *)&v18, (__int64 *)this + 28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v14);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard>::GetImpl'::`2'::impl);
  v6 = v18;
  if ( !IsEnabled || v18 )
  {
    v7 = (*v18)[5];
    v8 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
    v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))v7)(v6, v8);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x254,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v9);
LABEL_5:
      LastError = v10;
      goto LABEL_14;
    }
    v17 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            &v18,
            &v17);
    if ( v10 < 0 )
    {
      v11 = 599LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_5;
    }
    v16 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 48LL))(v17, &v16);
    if ( v10 < 0 )
    {
      v11 = 602LL;
      goto LABEL_8;
    }
    if ( !SetWindowPos((HWND)v16, a2, 0, 0, 0, 0, 3u) )
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x25E,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
                    v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return LastError;
}
