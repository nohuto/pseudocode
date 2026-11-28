/*
 * XREFs of ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180153EC4
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180154C80 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A12E4 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010BD28 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014F82C (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18014FDC0 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ @ 0x180150788 (--1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180152B74 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ @ 0x180155C84 (-StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180155DC4 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180156770 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180156D64 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HostedApplicationExperienceManager::HandleViewDestroyed(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  __int64 *ContextForView; // rax
  std::_Ref_count_base *v5; // rdi
  unsigned int v6; // edi
  std::_Ref_count_base **i; // r8
  HostedApplicationExperienceManager *v8; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  __int64 *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  void *v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v20; // [rsp+58h] [rbp-A8h]
  _QWORD v21[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"HandleViewDestroyed");
  v21[0] = &ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  ApplicationHostTelemetry::HandleViewDestroyed::StartActivity((ApplicationHostTelemetry::HandleViewDestroyed *)v21);
  v16 = 0LL;
  *(_OWORD *)v18 = 0LL;
  wil::AcquireSRWLockExclusive(&v17, this + 26);
  ContextForView = HostedApplicationExperienceManager::GetContextForView((__int64)this, &v19, a2);
  std::shared_ptr<wil::srwlock>::operator=(v18, ContextForView);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  v5 = v18[0];
  if ( v18[0] )
  {
    Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=(&v16, (_QWORD *)v18[0] + 1);
    for ( i = (std::_Ref_count_base **)this[27].Ptr; i != this[28].Ptr && *i != v5; i += 2 )
      ;
    if ( i != this[28].Ptr )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        &this[27],
        &v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v5 + 1);
    *((_QWORD *)v5 + 7) = 0LL;
    if ( *((_BYTE *)v5 + 65) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(
        v8,
        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
      *((_BYTE *)v5 + 65) = 0;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    v14 = 0LL;
    QueryInterface = a2->QueryInterface;
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v14);
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
            a2,
            &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
            v10);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 88LL))(v14, 0LL);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x43D,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      v15 = 0LL;
      if ( (int)CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
                  (CMarshaledInterface *)&v16,
                  &v15) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 56LL))(v15);
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43C,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
  }
  else
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
    v6 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed((ApplicationHostTelemetry::HandleViewDestroyed *)v21);
  return v6;
}
