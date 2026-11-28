/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180063CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180064100 (--$CreateClassFactory@V-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800641D0 (-CreateInstance@-$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x180064250 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VHostedApplicationExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801526E0 (-CreateInstance@-$SimpleClassFactory@VHostedApplicationExperienceManager@@$0A@@WRL@Microsoft@@UE.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180219400 (--$CreateClassFactory@V-$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@@Details.c)
 *     ?CreateInstance@?$SimpleClassFactory@VOOBEExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027B0D0 (-CreateInstance@-$SimpleClassFactory@VOOBEExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802D6250 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@@Detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  int v12; // eax
  int v13; // edi
  PVOID v14; // rbx
  RTL_SRWLOCK *v15; // rdi
  void *v16; // rcx
  PVOID v17; // rcx
  __int64 (__fastcall *v19)(PVOID, _QWORD, const struct _GUID *, void **); // rax
  int Instance; // eax
  unsigned int v21; // ebx
  PVOID v22; // rcx
  struct _RTL_SRWLOCK *(__fastcall *v23)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  RTL_SRWLOCK *Lock; // rax
  RTL_SRWLOCK *v25; // rbx
  void *v26; // rcx
  PVOID v27; // rcx
  int v28; // [rsp+30h] [rbp-20h] BYREF
  PVOID v29; // [rsp+38h] [rbp-18h] BYREF
  PVOID Ptr[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    _lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_1804D3D00 = 1;
  v29 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                            + 32))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
     + 8;
  v8 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                            + 40))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  while ( 1 )
  {
    if ( v7 >= v8 )
    {
      v13 = -2147221231;
      v14 = v29;
      goto LABEL_20;
    }
    if ( *(_QWORD *)v7 )
    {
      v9 = *(_QWORD **)(*(_QWORD *)v7 + 8LL);
      v10 = *v9 - *(_QWORD *)&a2->Data1;
      if ( *v9 == *(_QWORD *)&a2->Data1 )
        v10 = v9[1] - *(_QWORD *)a2->Data4;
      if ( !v10 )
        break;
    }
    v7 += 8LL;
  }
  _mm_lfence();
  v28 = 1;
  v11 = *(_QWORD *)v7;
  v29 = 0LL;
  Ptr[0] = 0LL;
  if ( !**(_QWORD **)(v11 + 24) )
    goto LABEL_9;
  v23 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                                                             + 56);
  if ( v23 == Microsoft::WRL::Details::ModuleBase::GetLock )
    Lock = Microsoft::WRL::Details::ModuleBase::GetLock((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  else
    Lock = v23((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  v25 = Lock;
  AcquireSRWLockShared(Lock);
  v26 = **(void ***)(v11 + 24);
  if ( v26 )
  {
    Ptr[0] = DecodePointer(v26);
    v13 = (**(__int64 (__fastcall ***)(PVOID, GUID *, PVOID *))Ptr[0])(
            Ptr[0],
            &GUID_00000001_0000_0000_c000_000000000046,
            &v29);
    if ( v25 )
      ReleaseSRWLockShared(v25);
    goto LABEL_42;
  }
  if ( v25 )
    ReleaseSRWLockShared(v25);
LABEL_9:
  if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v11 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>> )
  {
    v12 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>>(
            &v28,
            v11,
            &GUID_00000001_0000_0000_c000_000000000046,
            Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v11 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CShellFeedbackService,0>> )
  {
    v12 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CShellFeedbackService,0>>(
            &v28,
            v11,
            &GUID_00000001_0000_0000_c000_000000000046,
            Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v11 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>> )
  {
    v12 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>>(
            &v28,
            v11,
            &GUID_00000001_0000_0000_c000_000000000046,
            Ptr);
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(int *, __int64, GUID *, PVOID *))v11)(
            &v28,
            v11,
            &GUID_00000001_0000_0000_c000_000000000046,
            Ptr);
  }
  v13 = v12;
  if ( v12 < 0 )
  {
LABEL_42:
    v14 = v29;
    goto LABEL_20;
  }
  if ( (v28 & 4) != 0 )
    goto LABEL_18;
  v14 = 0LL;
  v15 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                            + 56))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  AcquireSRWLockExclusive(v15);
  v16 = **(void ***)(v11 + 24);
  if ( v16 )
  {
    v14 = DecodePointer(v16);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14 + 8LL))(v14);
  }
  else
  {
    **(_QWORD **)(v11 + 24) = EncodePointer(Ptr[0]);
  }
  if ( v15 )
    ReleaseSRWLockExclusive(v15);
  if ( v14 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr[0] + 16LL))(Ptr[0]);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr[0] + 16LL))(Ptr[0]);
  }
  else
  {
LABEL_18:
    v14 = Ptr[0];
  }
  v29 = v14;
  v13 = 0;
LABEL_20:
  if ( v13 >= 0 )
  {
    v19 = *(__int64 (__fastcall **)(PVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v14 + 24LL);
    if ( (char *)v19 == (char *)Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::CSoftLandingManager,0>::CreateInstance )
    {
      Instance = Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::CSoftLandingManager,0>::CreateInstance(
                   v14,
                   0LL,
                   a3,
                   a4);
    }
    else if ( (char *)v19 == (char *)Microsoft::WRL::SimpleClassFactory<OOBEExperienceManager,0>::CreateInstance )
    {
      Instance = Microsoft::WRL::SimpleClassFactory<OOBEExperienceManager,0>::CreateInstance(v14, 0LL, a3, a4);
    }
    else if ( (char *)v19 == (char *)Microsoft::WRL::SimpleClassFactory<HostedApplicationExperienceManager,0>::CreateInstance )
    {
      Instance = Microsoft::WRL::SimpleClassFactory<HostedApplicationExperienceManager,0>::CreateInstance(
                   v14,
                   0LL,
                   a3,
                   a4);
    }
    else
    {
      Instance = v19(v14, 0LL, a3, a4);
    }
    v21 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
        (const char *)(unsigned int)Instance);
      v27 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v27 + 16LL))(v27);
      }
      return v21;
    }
    else
    {
      v22 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
      (const char *)(unsigned int)v13);
    v17 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)v13;
  }
}
