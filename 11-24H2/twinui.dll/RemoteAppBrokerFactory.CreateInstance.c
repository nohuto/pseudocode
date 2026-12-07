/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppImmersiveIconBroker@@@WRL@Microsoft@@@012@@Z
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall RemoteAppBrokerFactory::CreateInstance(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  bool v10; // zf
  enum PROCESS_UICONTEXT *v11; // rdx
  RemoteAppBrokerFactory *v12; // rcx
  void **v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  RTL_SRWLOCK *v19; // rsi
  int v20; // eax
  int v21; // edi
  __int64 v22; // rdx
  int IsImmersiveBroker; // esi
  __int64 v24; // rdx
  RTL_SRWLOCK *v25; // rsi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  RTL_SRWLOCK *v31; // rsi
  __int64 v32; // rdx
  RTL_SRWLOCK *v33; // rsi
  struct IPrivilegedArrangementOperations *v34; // [rsp+20h] [rbp-20h] BYREF
  struct IPrivilegedPresentationOperations *v35; // [rsp+28h] [rbp-18h] BYREF
  struct IPrivilegedPresentationOperations *v36[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IPrivilegedArrangementOperations *Ptr; // [rsp+78h] [rbp+38h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 26LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    v8 = 30LL;
    goto LABEL_3;
  }
  v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl) == 0;
  v14 = *(_QWORD *)&a3->Data1;
  if ( v10 )
  {
    v28 = v14 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
    if ( !v28 )
    {
      v28 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
    }
    if ( !v28 )
    {
      goto LABEL_54;
    }
    v29 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1 )
    {
      v29 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4;
    }
    if ( v29 )
    {
      v30 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
      {
        v30 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
      }
      if ( v30 )
      {
        return 2147500034LL;
      }
      v31 = this + 4;
      if ( this[4].Ptr
        || (v21 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]),
            v21 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v31->Ptr)(v31->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 94LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v32 = 92LL;
    }
    else
    {
LABEL_54:
      IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v12, v11, v13);
      if ( IsImmersiveBroker < 0 )
      {
        v24 = 77LL;
        goto LABEL_28;
      }
      v33 = this + 3;
      if ( this[3].Ptr
        || (Ptr = (struct IPrivilegedArrangementOperations *)this[7].Ptr,
            v36[0] = (struct IPrivilegedPresentationOperations *)this[6].Ptr,
            v35 = (struct IPrivilegedPresentationOperations *)this[5].Ptr,
            v21 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
                    (__int64 *)&this[3],
                    &v35,
                    v36,
                    &Ptr),
            v21 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v33->Ptr)(v33->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 86LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v32 = 84LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v21);
    return (unsigned int)v21;
  }
  v15 = v14 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
  if ( !v15 )
  {
    v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
  }
  if ( !v15 )
  {
    goto LABEL_26;
  }
  v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1 )
  {
    v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4;
  }
  if ( !v16 )
  {
    goto LABEL_26;
  }
  v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data1 )
  {
    v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data4;
  }
  if ( !v17 )
  {
LABEL_26:
    IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v12, v11, v13);
    if ( IsImmersiveBroker >= 0 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
      v25 = this + 3;
      if ( this[3].Ptr
        || (v34 = (struct IPrivilegedArrangementOperations *)this[7].Ptr,
            v35 = (struct IPrivilegedPresentationOperations *)this[6].Ptr,
            v36[0] = (struct IPrivilegedPresentationOperations *)this[5].Ptr,
            v26 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
                    (__int64 *)&this[3],
                    v36,
                    &v35,
                    &v34),
            v21 = v26,
            v26 >= 0) )
      {
        v26 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v25->Ptr)(v25->Ptr, a3, a4);
        v21 = v26;
        if ( v26 >= 0 )
        {
LABEL_37:
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
          return 0LL;
        }
        v27 = 52LL;
      }
      else
      {
        v27 = 50LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_35;
    }
    v24 = 41LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)IsImmersiveBroker);
    return (unsigned int)IsImmersiveBroker;
  }
  v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
  {
    v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
  }
  if ( !v18 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
    v19 = this + 4;
    if ( !this[4].Ptr )
    {
      v20 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]);
      v21 = v20;
      if ( v20 < 0 )
      {
        v22 = 60LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v20);
LABEL_35:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
        return (unsigned int)v21;
      }
    }
    v20 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v19->Ptr)(v19->Ptr, a3, a4);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 62LL;
      goto LABEL_24;
    }
    goto LABEL_37;
  }
  return 2147500034LL;
}
