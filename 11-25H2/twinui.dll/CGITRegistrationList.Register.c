/*
 * XREFs of ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z
 *     ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?AddSyncListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 *     ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 *     ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z
 *     ?Register@CSyncIAMEventHandler@@UEAAJPEAUIActiveZBandNotificationForMonitor@@PEAK@Z
 *     ?Register@GlobalRudeWindowNotifications@@UEAAJPEAUIGlobalRudeWindowNotifications@@PEAK@Z
 *     ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z
 *     ?RegisterForSettingChange@CImmersiveSettingsCache@@UEAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@Z
 *     ?RegisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJPEAUITabletModeAvailabilityChangeListener@@PEAK@Z
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z
 *     ?RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@PEAK@Z
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 *     memset_0
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGITRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  RTL_SRWLOCK *v6; // r15
  RTL_SRWLOCK v7; // rbx
  RTL_SRWLOCK v8; // rbx
  char *v9; // rax
  _QWORD **v10; // rdi
  _QWORD *v11; // r14
  int v12; // eax
  HRESULT v13; // ebx
  __int64 (__fastcall *v14)(__int64, GUID *, __int64 *); // rax
  HRESULT v15; // eax
  PVOID Ptr; // r9
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  char *v25; // rax
  char *v26; // r14
  unsigned __int64 v27; // rax
  LPVOID v28; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v30; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK v32; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  v6 = this + 1;
  WINRT_IMPL_AcquireSRWLockExclusive(this + 1);
  v7.Ptr = this->Ptr;
  ReleaseSRWLockExclusive_0(v6);
  if ( v7.Ptr )
  {
    goto LABEL_2;
  }
  ppv = 0LL;
  v13 = CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v13 >= 0 )
  {
    WINRT_IMPL_AcquireSRWLockExclusive(v6);
    if ( !this->Ptr )
    {
      v28 = ppv;
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
        v32.Ptr = this->Ptr;
        this->Ptr = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      }
    }
    ReleaseSRWLockExclusive_0(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v13 >= 0 )
  {
LABEL_2:
    v8.Ptr = this->Ptr;
    v30 = 0LL;
    v9 = (char *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = (_QWORD **)v9;
    if ( v9 )
    {
      v11 = v9 + 8;
      Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v9 + 8));
      *((_DWORD *)v10 + 11) = 1;
      *v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `IGITCookieObject'};
      *v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      *v10 = &CGITCookieObject::`vftable'{for `IGITCookieObject'};
      *v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      *((_DWORD *)v10 + 12) = 0;
      v10[7] = 0LL;
      if ( v8.Ptr )
      {
        (*(void (__fastcall **)(RTL_SRWLOCK))(*(_QWORD *)v8.Ptr + 8LL))(v8);
        ppv = v10[7];
        v10[7] = v8.Ptr;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD *, struct IUnknown *, GUID *, _QWORD **))(*v10[7] + 24LL))(
              v10[7],
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              v10 + 6);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"shell\\lib\\gitreglist.cpp",
          (const char *)(unsigned int)v12);
        if ( (__int64 (__fastcall *)(volatile signed __int32 *))(*v10)[2] == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v10);
        }
        else
        {
          ((void (__fastcall *)(_QWORD **))(*v10)[2])(v10);
        }
      }
      else
      {
        v14 = (__int64 (__fastcall *)(__int64, GUID *, __int64 *))**v10;
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::QueryInterface )
        {
          v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)v10,
                  &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313,
                  &v30);
        }
        else
        {
          v15 = v14((__int64)v10, &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313, &v30);
        }
        v13 = v15;
        if ( (__int64 (__fastcall *)(volatile signed __int32 *))(*v10)[2] == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v10);
        }
        else
        {
          ((void (__fastcall *)(_QWORD **))(*v10)[2])(v10);
        }
        if ( v13 >= 0 )
        {
          WINRT_IMPL_AcquireSRWLockExclusive(v6);
          v13 = 0;
          Ptr = this[3].Ptr;
          v17 = (unsigned __int64)this[5].Ptr;
          if ( Ptr == (PVOID)v17 )
          {
            v18 = (unsigned __int64)Ptr + 1;
            v13 = -2147024774;
            if ( v18 <= 0xFFFFFFFE )
            {
              v13 = 0;
              if ( v18 > v17 )
              {
                v19 = 2 * v17;
                if ( !is_mul_ok(v17, 2uLL) )
                {
                  goto LABEL_24;
                }
                if ( v17 > 0x1000 )
                {
                  v19 = v17 + 4096;
                }
                if ( v18 <= v19 )
                {
                  if ( v19 > 0xFFFFFFFE )
                  {
                    v19 = 4294967294LL;
                  }
                }
                else
                {
                  v19 = v18;
                }
                v20 = 8 * v19;
                if ( !is_mul_ok(v19, 8uLL) )
                {
LABEL_24:
                  v13 = -2147024362;
                  goto LABEL_29;
                }
                v25 = (char *)CoTaskMemRealloc(this[2].Ptr, 8 * v19);
                v26 = v25;
                if ( v25 )
                {
                  v27 = CTCoAllocPolicy::_CoTaskMemSize(v25);
                  if ( v27 > v20 )
                  {
                    memset_0(&v26[v20], 0, v27 - v20);
                  }
                  v13 = 0;
                  this[5].Ptr = (PVOID)v19;
                  this[2].Ptr = v26;
                  goto LABEL_26;
                }
                v13 = -2147024882;
LABEL_29:
                ReleaseSRWLockExclusive_0(v6);
                if ( v13 >= 0 )
                {
                  *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 32LL))(v30);
                }
                goto LABEL_31;
              }
            }
            if ( v13 < 0 )
            {
              goto LABEL_29;
            }
          }
LABEL_26:
          v21 = (__int64)this[3].Ptr + 1;
          this[3].Ptr = (PVOID)v21;
          v22 = (char *)this[2].Ptr + 8 * v21 - 8;
          if ( v22 )
          {
            *v22 = v30;
            if ( v30 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
            }
          }
          goto LABEL_29;
        }
      }
    }
    else
    {
      v13 = -2147024882;
    }
LABEL_31:
    v23 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  return (unsigned int)v13;
}
