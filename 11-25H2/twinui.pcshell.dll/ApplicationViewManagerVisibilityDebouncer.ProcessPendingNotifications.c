/*
 * XREFs of ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 * Callers:
 *     ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewChangeListener@@UIApplicationViewCollection@@UIApplicationViewCollectionTestHook@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications(
        ApplicationViewManagerVisibilityDebouncer *this)
{
  ULONGLONG TickCount64; // rbx
  __int64 v3; // rsi
  __int64 (__fastcall ***v4)(CWin32ApplicationView *, struct _GUID *, void **); // r15
  unsigned int v5; // r14d
  const char *v6; // r12
  __int64 v7; // rsi
  __int64 *v8; // r14
  int v9; // esi
  bool j; // zf
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  DWORD CurrentThreadId; // eax
  int v15; // esi
  struct IObjectArray *v16; // rcx
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  unsigned __int64 v20; // rsi
  unsigned __int64 i; // r14
  struct IUnknown *v22; // rcx
  int v23; // r13d
  struct IUnknown *v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  struct IObjectArray *v28; // rbx
  int v29; // eax
  __int64 v30; // rdx
  struct IObjectArray **v31; // rcx
  void *v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), unsigned int, const char *); // rax
  void *v34; // rcx
  AgileRegistrationList::AgileCallbackArray *v35; // rbx
  HRESULT (__stdcall *v36)(IObjectArray *, UINT, const IID *const, void **); // rsi
  void *v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  void *v40; // rcx
  __int64 v41; // rcx
  __int64 *v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  AgileRegistrationList::AgileCallbackArray *v45; // rbx
  __int64 (__fastcall *GetAt)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **); // rsi
  void *v47; // rcx
  int v48; // eax
  struct IObjectArray *v49; // rcx
  unsigned int v50; // [rsp+30h] [rbp-89h]
  void *v51; // [rsp+38h] [rbp-81h] BYREF
  struct IObjectArray **v52; // [rsp+40h] [rbp-79h]
  struct IObjectArray *v53; // [rsp+48h] [rbp-71h] BYREF
  int v54; // [rsp+50h] [rbp-69h] BYREF
  ApplicationViewManagerVisibilityDebouncer *v55; // [rsp+58h] [rbp-61h]
  volatile signed __int32 *v56; // [rsp+60h] [rbp-59h] BYREF
  int v57; // [rsp+68h] [rbp-51h]
  __int64 v58; // [rsp+70h] [rbp-49h]
  struct IObjectArray **v59; // [rsp+78h] [rbp-41h]
  struct IUnknown **v60; // [rsp+80h] [rbp-39h]
  __int64 (__fastcall ***v61)(CWin32ApplicationView *, struct _GUID *, void **); // [rsp+88h] [rbp-31h] BYREF
  unsigned int v62; // [rsp+90h] [rbp-29h]
  __int64 v63[15]; // [rsp+98h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  volatile signed __int32 *v65; // [rsp+120h] [rbp+67h] BYREF
  struct IObjectArray *v66; // [rsp+128h] [rbp+6Fh] BYREF
  struct IUnknown *v67; // [rsp+130h] [rbp+77h] BYREF
  __int64 v68; // [rsp+138h] [rbp+7Fh] BYREF

  v66 = 0LL;
  AgileRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 15, &v66);
  while ( 1 )
  {
    if ( !*((_QWORD *)this + 10) )
    {
      goto LABEL_25;
    }
    TickCount64 = GetTickCount64();
    v3 = *((_QWORD *)this + 9);
    v4 = *(__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))v3;
    v61 = v4;
    if ( v4 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v4)[1])(v4);
    }
    v5 = *(_DWORD *)(v3 + 8);
    LODWORD(v65) = v5;
    v62 = v5;
    v6 = *(const char **)(v3 + 16);
    v63[0] = (__int64)v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(const char *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    v7 = *(_QWORD *)(v3 + 24);
    v63[1] = v7;
    if ( v5 == 1 )
    {
      break;
    }
LABEL_54:
    v28 = v66;
    v53 = v66;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v53);
    v54 = 0;
    v29 = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v28->lpVtbl->GetCount)(v28, &v54);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        16LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v29);
    }
    v30 = 0LL;
    v50 = 0;
    v51 = 0LL;
    v31 = &v53;
    v52 = &v53;
    if ( v54 )
    {
      while ( 1 )
      {
        v45 = (AgileRegistrationList::AgileCallbackArray *)*v31;
        GetAt = (__int64 (__fastcall *)(AgileRegistrationList::AgileCallbackArray *, unsigned int, struct _GUID *, void **))(*v31)->lpVtbl->GetAt;
        v47 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v47 + 16LL))(v47);
          v30 = v50;
        }
        v48 = GetAt == AgileRegistrationList::AgileCallbackArray::GetAt
            ? AgileRegistrationList::AgileCallbackArray::GetAt(
                v45,
                v30,
                &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                &v51)
            : GetAt(v45, v30, &GUID_727f9e97_76ee_497b_a942_b6371328485c, &v51);
        if ( v48 >= 0 )
        {
          break;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v48);
        v30 = v50 + 1;
        v50 = v30;
        v31 = v52;
        if ( (unsigned int)v30 >= *((_DWORD *)v52 + 2) )
        {
          goto LABEL_57;
        }
      }
      v31 = v52;
      LODWORD(v30) = v50;
    }
LABEL_57:
    v57 = v54;
    v58 = 0LL;
    v59 = &v53;
LABEL_58:
    while ( (_DWORD)v30 != v57 || v31 != v59 )
    {
      v32 = v51;
      v63[5] = (__int64)v51;
      if ( v51 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v51 + 8LL))(v51);
      }
      v33 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), unsigned int, const char *))(*(_QWORD *)v32 + 24LL);
      if ( v33 == AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged )
      {
        AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged((__int64)v32, v4, v5, v6);
      }
      else
      {
        v33((__int64)v32, v4, v5, v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
      v30 = ++v50;
      v34 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
        v30 = v50;
      }
      while ( 1 )
      {
        v31 = v52;
        if ( (unsigned int)v30 >= *((_DWORD *)v52 + 2) )
        {
          break;
        }
        v35 = (AgileRegistrationList::AgileCallbackArray *)*v52;
        v36 = (*v52)->lpVtbl->GetAt;
        v37 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
          v30 = v50;
        }
        if ( (char *)v36 == (char *)AgileRegistrationList::AgileCallbackArray::GetAt )
        {
          v38 = AgileRegistrationList::AgileCallbackArray::GetAt(
                  v35,
                  v30,
                  &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                  &v51);
        }
        else
        {
          v38 = ((__int64 (__fastcall *)(AgileRegistrationList::AgileCallbackArray *, __int64, GUID *, void **))v36)(
                  v35,
                  v30,
                  &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                  &v51);
        }
        if ( v38 >= 0 )
        {
          v31 = v52;
          LODWORD(v30) = v50;
          goto LABEL_58;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
          (const char *)(unsigned int)v38);
        v30 = ++v50;
      }
    }
    v39 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    v40 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = (__int64)v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( *((_QWORD *)this + 10) )
    {
      v42 = (__int64 *)*((_QWORD *)this + 9);
      v43 = v42[2];
      if ( v43 )
      {
        v42[2] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v44 = *v42;
      if ( *v42 )
      {
        *v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      if ( *((_QWORD *)this + 10) != 1LL )
      {
        memmove_0(
          *((void **)this + 9),
          (const void *)(*((_QWORD *)this + 9) + 32LL),
          32 * (*((_QWORD *)this + 10) - 1LL));
      }
      --*((_QWORD *)this + 10);
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(const char *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v4 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v4)[2])(v4);
    }
  }
  if ( TickCount64 >= v7 + 50 )
  {
    v63[2] = (__int64)this + 184;
    AcquireSRWLockExclusive((PSRWLOCK)this + 23);
    v63[3] = 0LL;
    v20 = 0LL;
    for ( i = 0LL; i < *((_QWORD *)this + 25); ++i )
    {
      v68 = 0LL;
      v63[4] = (__int64)&v68;
      v22 = *(struct IUnknown **)(*((_QWORD *)this + 24) + 8 * i);
      v67 = v22;
      if ( v22 )
      {
        ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->AddRef)(v22);
        v22 = v67;
      }
      v60 = &v67;
      v23 = SHIsSameObject(v22, (struct IUnknown *)v4);
      v24 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        ((void (__fastcall *)(struct IUnknown *))v24->lpVtbl->Release)(v24);
      }
      v25 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      if ( v23 )
      {
        v20 = i;
        v26 = 0;
        goto LABEL_45;
      }
    }
    v26 = -2147319765;
LABEL_45:
    if ( v26 >= 0 && v20 != -1LL && v20 < *((_QWORD *)this + 25) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(*((_QWORD *)this + 24) + 8 * v20));
      v27 = *((_QWORD *)this + 25);
      if ( v20 != v27 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 24) + 8 * v20),
          (const void *)(*((_QWORD *)this + 24) + 8 * v20 + 8),
          8 * (v27 - v20) - 8);
      }
      --*((_QWORD *)this + 25);
    }
    if ( this != (ApplicationViewManagerVisibilityDebouncer *)-184LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 23);
    }
    v5 = (unsigned int)v65;
    goto LABEL_54;
  }
  v8 = (__int64 *)((char *)this + 176);
  if ( *((_QWORD *)this + 22) )
  {
LABEL_21:
    if ( v6 )
    {
      (*(void (__fastcall **)(const char *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v4 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v4)[2])(v4);
    }
LABEL_25:
    v16 = v66;
    if ( v66 )
    {
      v66 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v16->lpVtbl->Release)(v16);
    }
    return 0LL;
  }
  v9 = v7 - TickCount64;
  v65 = (volatile signed __int32 *)this;
  for ( j = this == 0LL; !j; j = v18 == _InterlockedCompareExchange((volatile signed __int32 *)this + 17, v18 + 1, v18) )
  {
    v18 = *((_DWORD *)this + 17);
    if ( v18 == 0x7FFFFFFF )
    {
      break;
    }
  }
  v55 = this;
  v56 = (volatile signed __int32 *)this;
  do
  {
    v19 = *((_DWORD *)this + 17);
  }
  while ( v19 != 0x7FFFFFFF && v19 != _InterlockedCompareExchange((volatile signed __int32 *)this + 17, v19 + 1, v19) );
  v11 = *v8;
  if ( *v8 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = (__int64)v12;
  if ( v12 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v12);
    *(_QWORD *)(v13 + 16) = this;
    *(_QWORD *)(v13 + 24) = 0LL;
    if ( (volatile signed __int32 **)(v13 + 24) != &v56 )
    {
      *(_QWORD *)(v13 + 24) = this;
      v56 = 0LL;
    }
    *(_QWORD *)v13 = &off_1807817B0;
  }
  else
  {
    v13 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v15 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, (unsigned int)(v9 + 50), v13, (__int64)this + 176);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v56);
  if ( v15 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewChangeListener,IApplicationViewCollection,IApplicationViewCollectionTestHook,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)this);
    v6 = (const char *)v63[0];
    v4 = v61;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    296LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v65);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v63);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v61);
  v49 = v66;
  if ( v66 )
  {
    v66 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v49->lpVtbl->Release)(v49);
  }
  return (unsigned int)v15;
}
