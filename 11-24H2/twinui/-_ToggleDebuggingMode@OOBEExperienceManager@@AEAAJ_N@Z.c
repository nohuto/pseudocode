/*
 * XREFs of ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18027C6D4
 * Callers:
 *     _lambda_08f6fd65b52a42fdc259b6039ef35871_::operator() @ 0x18027B3E8 (_lambda_08f6fd65b52a42fdc259b6039ef35871_--operator().c)
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ @ 0x18027D040 (-v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD2C0 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIFullscreenShellHostManagerNotification@@@WRL@Microsoft@@IEBAXXZ @ 0x18010A800 (-InternalAddRef@-$ComPtr@UIFullscreenShellHostManagerNotification@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NXZ @ 0x180212E54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@detai.c)
 *     ?_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18027FD80 (-_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18027FE48 (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall OOBEExperienceManager::_ToggleDebuggingMode(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  __int64 v2; // r14
  int (__fastcall ***v4)(_QWORD, GUID *, RTL_SRWLOCK **); // rbx
  int (__fastcall ***Ptr)(_QWORD, GUID *, RTL_SRWLOCK **); // rdi
  int (__fastcall *v6)(_QWORD, GUID *, RTL_SRWLOCK **); // rdi
  int v7; // eax
  unsigned int v8; // edi
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, GUID *, RTL_SRWLOCK **); // rdi
  int v13; // eax
  unsigned int v14; // ebx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp+30h] BYREF
  int (__fastcall ***v18)(_QWORD, GUID *, RTL_SRWLOCK **); // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v19; // [rsp+68h] [rbp+48h] BYREF

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v17, this + 47);
  LOBYTE(this[48].Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl) )
    goto LABEL_12;
  v4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, this + 24);
  Ptr = (int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **))this[25].Ptr;
  if ( Ptr )
  {
    v17 = (RTL_SRWLOCK *)this[25].Ptr;
    Microsoft::WRL::ComPtr<IFullscreenShellHostManagerNotification>::InternalAddRef((__int64 *)&v17);
    v4 = Ptr;
    v18 = Ptr;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
  if ( !v4 )
  {
LABEL_12:
    v18 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v17, this + 22);
    Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)&v18, &this[23].Ptr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
    v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
    if ( v18 )
    {
      v17 = 0LL;
      v12 = **v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( v12(v11, &GUID_054da1f8_65a1_4805_9902_ca6561227524, &v17) >= 0 )
      {
        v13 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))v17->Ptr + 3))(v17, (unsigned int)v2);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D6,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_20:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          return v14;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    updated = FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
                (FullscreenCXHExperienceManagerBase *)&this[1],
                (HWND)((v2 ^ 1) - 2));
    v14 = updated;
    if ( updated >= 0 )
      v14 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DA,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)updated);
    goto LABEL_20;
  }
  v17 = 0LL;
  v6 = **v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( v6(v4, &GUID_054da1f8_65a1_4805_9902_ca6561227524, &v17) >= 0 )
  {
    v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))v17->Ptr + 3))(v17, (unsigned int)v2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **)))(*v4)[2])(v4);
      return v8;
    }
  }
  v10 = FullscreenCXHExperienceManagerBase::_UpdateShellHostWindowBand(
          (FullscreenCXHExperienceManagerBase *)&this[1],
          (HWND)((v2 ^ 1) - 2));
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C5,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **)))(*v4)[2])(v4);
    return v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **)))(*v4)[2])(v4);
  return 0LL;
}
