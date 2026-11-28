/*
 * XREFs of ?_RecoverViews@HostedApplicationExperienceManager@@AEAAJPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x18009C0A0
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009BC40 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800BBDF0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienceManager@@PEAVWeakRef@01@@Z @ 0x1800D33A8 (--$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YAJPEAVHostedApplicationExperienc.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800F671C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UI.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a488130fce0deb51215232155ecdbb02___ @ 0x1800FBCB8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a488130fce0deb51215232155ecdbb02___.c)
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator() @ 0x1801508DC (_lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall HostedApplicationExperienceManager::_RecoverViews(
        RTL_SRWLOCK *this,
        struct IViewEventDispatcherCrashRecovery *a2)
{
  __int64 (__fastcall *v4)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int i; // esi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v29[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v31; // [rsp+80h] [rbp+30h] BYREF
  __int64 v32; // [rsp+88h] [rbp+38h] BYREF
  __int64 v33; // [rsp+90h] [rbp+40h] BYREF
  __int64 v34; // [rsp+98h] [rbp+48h] BYREF

  v32 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IViewEventDispatcherCrashRecovery *, PVOID, __int64 *))(*(_QWORD *)a2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  v5 = v4(a2, this[25].Ptr, &v32);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x500,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    v7 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v6;
  }
  v31 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v31);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x505,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_26;
  }
  for ( i = 0; i < v31; ++i )
  {
    v33 = 0LL;
    v10 = v32;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v32 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v12 = v11(v10, i, &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5, &v33);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x509,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_26;
    }
    v29[0] = (RTL_SRWLOCK *)&v33;
    v29[1] = this;
    lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()(v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(v29, this + 31);
  v13 = *(_QWORD *)this[32].Ptr;
  v28 = v13;
  while ( !*(_BYTE *)(v13 + 25) )
  {
    v27 = 0LL;
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v13 + 40);
    if ( !v14 )
      goto LABEL_19;
    v15 = **v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v16 = v15(v14, &GUID_b00db291_7520_4f62_9b19_980b607c4ea0, &v27);
    v17 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 24LL))(v27, *(unsigned int *)(v13 + 32));
      v17 = retaddr;
      if ( v16 >= 0 )
        goto LABEL_19;
      v18 = 1347LL;
    }
    else
    {
      v18 = 1345LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v17,
      (void *)v18,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(&v28);
    v13 = v28;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v29);
  v34 = 0LL;
  v29[0] = (RTL_SRWLOCK *)&v34;
  v19 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v29);
  v20 = Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(this, v19);
  v6 = v20;
  if ( v20 < 0 )
  {
    v21 = (unsigned int)v20;
    v22 = 1358LL;
    goto LABEL_22;
  }
  v27 = v34;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v27);
  v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a488130fce0deb51215232155ecdbb02___(
         v24,
         v23,
         v25,
         &v27);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  if ( (v6 & 0x80000000) == 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
    v6 = 0;
  }
  else
  {
    v21 = v6;
    v22 = 1369LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)v21);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
  return v6;
}
