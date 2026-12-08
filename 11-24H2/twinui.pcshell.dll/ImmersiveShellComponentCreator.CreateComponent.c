/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VJointResize@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VPeopleBarFlyoutExperienceManagerFactory@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$wrl_factory_for_winrt_com_class@UPinManager@implementation@Shell@Internal@Windows@winrt@@@wil@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$SimpleClassFactory@VCVirtualDesktopComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$wrl_factory_for_winrt_com_class@VGamingPosturePositioner@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@RetailDemoExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v7; // rsi
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v8)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // eax
  int v15; // edi
  RetailDemoExperienceManagerFactory *v16; // rbx
  struct _RTL_SRWLOCK *(__fastcall *v17)(Microsoft::WRL::Details::ModuleBase *); // rax
  RTL_SRWLOCK *Lock; // rax
  RTL_SRWLOCK *v19; // rdi
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 (__fastcall *v23)(RetailDemoExperienceManagerFactory *, _QWORD, const struct _GUID *, void **); // rax
  int Instance; // eax
  unsigned int v25; // ebx
  __int64 v26; // rcx
  RTL_SRWLOCK *v27; // rbx
  void *v28; // rcx
  __int64 v29; // rcx
  int v30; // [rsp+30h] [rbp-20h] BYREF
  RetailDemoExperienceManagerFactory *v31; // [rsp+38h] [rbp-18h] BYREF
  PVOID Ptr[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v31 = 0LL;
  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)_lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_18094A068 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  v31 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                            + 32))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
     + 8;
  v8 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ + 40);
  if ( v8 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
  {
    MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  else
  {
    MidEntryPointer = v8((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  v10 = MidEntryPointer;
  while ( 1 )
  {
    if ( v7 >= (unsigned __int64)v10 )
    {
      v15 = -2147221231;
      v16 = v31;
      goto LABEL_27;
    }
    if ( *(_QWORD *)v7 )
    {
      v11 = *(_QWORD **)(*(_QWORD *)v7 + 8LL);
      v12 = *v11 - *(_QWORD *)&a2->Data1;
      if ( *v11 == *(_QWORD *)&a2->Data1 )
      {
        v12 = v11[1] - *(_QWORD *)a2->Data4;
      }
      if ( !v12 )
      {
        break;
      }
    }
    v7 += 8LL;
  }
  _mm_lfence();
  v30 = 1;
  v13 = *(_QWORD *)v7;
  v31 = 0LL;
  Ptr[0] = 0LL;
  if ( !**(_QWORD **)(v13 + 24) )
  {
    goto LABEL_11;
  }
  v27 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                            + 56))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  AcquireSRWLockShared(v27);
  v28 = **(void ***)(v13 + 24);
  if ( v28 )
  {
    Ptr[0] = DecodePointer(v28);
    v15 = (**(__int64 (__fastcall ***)(PVOID, GUID *, __int64 *))Ptr[0])(
            Ptr[0],
            &GUID_00000001_0000_0000_c000_000000000046,
            (__int64 *)&v31);
    if ( v27 )
    {
      ReleaseSRWLockShared(v27);
    }
    goto LABEL_43;
  }
  if ( v27 )
  {
    ReleaseSRWLockShared(v27);
  }
LABEL_11:
  if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))v13 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<PeopleBarFlyoutExperienceManagerFactory,0>> )
  {
    v14 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<PeopleBarFlyoutExperienceManagerFactory,0>>(
            &v30,
            v13,
            (__int64)&GUID_00000001_0000_0000_c000_000000000046,
            (__int64)Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))v13 == Microsoft::WRL::Details::CreateClassFactory<wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::PinManager>> )
  {
    v14 = Microsoft::WRL::Details::CreateClassFactory<wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::PinManager>>(
            &v30,
            v13,
            (__int64)&GUID_00000001_0000_0000_c000_000000000046,
            (__int64)Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))v13 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<JointResize,0>> )
  {
    v14 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<JointResize,0>>(
            &v30,
            v13,
            (__int64)&GUID_00000001_0000_0000_c000_000000000046,
            (__int64)Ptr);
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(int *, __int64, GUID *, PVOID *))v13)(
            &v30,
            v13,
            &GUID_00000001_0000_0000_c000_000000000046,
            Ptr);
  }
  v15 = v14;
  if ( v14 < 0 )
  {
LABEL_43:
    v16 = v31;
    goto LABEL_27;
  }
  if ( (v30 & 4) != 0 )
  {
    goto LABEL_25;
  }
  v16 = 0LL;
  v17 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                                                     + 56);
  if ( v17 == Microsoft::WRL::Details::ModuleBase::GetLock )
  {
    Lock = Microsoft::WRL::Details::ModuleBase::GetLock((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  else
  {
    Lock = v17((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  v19 = Lock;
  AcquireSRWLockExclusive(Lock);
  v20 = **(void ***)(v13 + 24);
  if ( v20 )
  {
    v16 = (RetailDemoExperienceManagerFactory *)DecodePointer(v20);
    (*(void (__fastcall **)(RetailDemoExperienceManagerFactory *))(*(_QWORD *)v16 + 8LL))(v16);
  }
  else
  {
    **(_QWORD **)(v13 + 24) = EncodePointer(Ptr[0]);
  }
  if ( v19 )
  {
    ReleaseSRWLockExclusive(v19);
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr[0] + 16LL))(Ptr[0]);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr[0] + 16LL))(Ptr[0]);
  }
  else
  {
LABEL_25:
    v16 = (RetailDemoExperienceManagerFactory *)Ptr[0];
  }
  v31 = v16;
  v15 = 0;
LABEL_27:
  if ( v15 >= 0 )
  {
    v23 = *(__int64 (__fastcall **)(RetailDemoExperienceManagerFactory *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v16 + 24LL);
    if ( (char *)v23 == (char *)Microsoft::WRL::SimpleClassFactory<CVirtualDesktopComponent,0>::CreateInstance )
    {
      Instance = Microsoft::WRL::SimpleClassFactory<CVirtualDesktopComponent,0>::CreateInstance(
                   (__int64)v16,
                   0LL,
                   a3,
                   (__int64 *)a4);
    }
    else if ( (char *)v23 == (char *)RetailDemoExperienceManagerFactory::CreateInstance )
    {
      Instance = RetailDemoExperienceManagerFactory::CreateInstance(v16, 0LL, (struct _GUID *)a3, a4);
    }
    else if ( (char *)v23 == (char *)wil::wrl_factory_for_winrt_com_class<GamingPosturePositioner>::CreateInstance )
    {
      Instance = wil::wrl_factory_for_winrt_com_class<GamingPosturePositioner>::CreateInstance(
                   (__int64)v16,
                   0LL,
                   (struct _GUID *)a3,
                   a4);
    }
    else
    {
      Instance = v23(v16, 0LL, a3, a4);
    }
    v25 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        19LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
        (const char *)(unsigned int)Instance);
      v29 = (__int64)v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      return v25;
    }
    else
    {
      v26 = (__int64)v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      18LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
      (const char *)(unsigned int)v15);
    v21 = (__int64)v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return (unsigned int)v15;
  }
}
