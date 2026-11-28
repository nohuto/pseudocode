/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CE610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppImmersiveIconBroker@@@WRL@Microsoft@@@012@@Z @ 0x1802CE0C4 (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRe.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CE21C (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresent_ea_1802CE21C.c)
 *     ?VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ @ 0x1802CEEE0 (-VerifyCallerIsImmersiveBroker@RemoteAppBrokerFactory@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NXZ @ 0x1802CEF40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  RemoteAppBrokerFactory *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  RTL_SRWLOCK *v17; // rsi
  int v18; // eax
  int v19; // edi
  __int64 v20; // rdx
  int IsImmersiveBroker; // esi
  __int64 v22; // rdx
  RTL_SRWLOCK *v23; // rsi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  RTL_SRWLOCK *v29; // rsi
  __int64 v30; // rdx
  RTL_SRWLOCK *v31; // rsi
  struct IPrivilegedArrangementOperations *v32; // [rsp+20h] [rbp-20h] BYREF
  struct IPrivilegedPresentationOperations *v33; // [rsp+28h] [rbp-18h] BYREF
  struct IPrivilegedPresentationOperations *v34[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IPrivilegedArrangementOperations *Ptr; // [rsp+78h] [rbp+38h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 26LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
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
  v10 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl) == 0;
  v12 = *(_QWORD *)&a3->Data1;
  if ( v10 )
  {
    v26 = v12 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
    if ( !v26 )
      v26 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
    if ( !v26 )
      goto LABEL_54;
    v27 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1 )
      v27 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4;
    if ( v27 )
    {
      v28 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
        v28 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
      if ( v28 )
        return 2147500034LL;
      v29 = this + 4;
      if ( this[4].Ptr
        || (v19 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]),
            v19 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v29->Ptr)(v29->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 94LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v30 = 92LL;
    }
    else
    {
LABEL_54:
      IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v11);
      if ( IsImmersiveBroker < 0 )
      {
        v22 = 77LL;
        goto LABEL_28;
      }
      v31 = this + 3;
      if ( this[3].Ptr
        || (Ptr = (struct IPrivilegedArrangementOperations *)this[7].Ptr,
            v34[0] = (struct IPrivilegedPresentationOperations *)this[6].Ptr,
            v33 = (struct IPrivilegedPresentationOperations *)this[5].Ptr,
            v19 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
                    (__int64 *)&this[3],
                    &v33,
                    v34,
                    &Ptr),
            v19 >= 0) )
      {
        v7 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v31->Ptr)(v31->Ptr, a3, a4);
        if ( v7 < 0 )
        {
          v8 = 86LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      v30 = 84LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v19);
    return (unsigned int)v19;
  }
  v13 = v12 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
  if ( !v13 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
  if ( !v13 )
    goto LABEL_26;
  v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1 )
    v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4;
  if ( !v14 )
    goto LABEL_26;
  v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data1 )
    v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data4;
  if ( !v15 )
  {
LABEL_26:
    IsImmersiveBroker = RemoteAppBrokerFactory::VerifyCallerIsImmersiveBroker(v11);
    if ( IsImmersiveBroker >= 0 )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
      v23 = this + 3;
      if ( this[3].Ptr
        || (v32 = (struct IPrivilegedArrangementOperations *)this[7].Ptr,
            v33 = (struct IPrivilegedPresentationOperations *)this[6].Ptr,
            v34[0] = (struct IPrivilegedPresentationOperations *)this[5].Ptr,
            v24 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
                    (__int64 *)&this[3],
                    v34,
                    &v33,
                    &v32),
            v19 = v24,
            v24 >= 0) )
      {
        v24 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v23->Ptr)(v23->Ptr, a3, a4);
        v19 = v24;
        if ( v24 >= 0 )
        {
LABEL_37:
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
          return 0LL;
        }
        v25 = 52LL;
      }
      else
      {
        v25 = 50LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)(unsigned int)v24);
      goto LABEL_35;
    }
    v22 = 41LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)IsImmersiveBroker);
    return (unsigned int)IsImmersiveBroker;
  }
  v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
    v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
  if ( !v16 )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 2);
    v17 = this + 4;
    if ( !this[4].Ptr )
    {
      v18 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((__int64 *)&this[4]);
      v19 = v18;
      if ( v18 < 0 )
      {
        v20 = 60LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v18);
LABEL_35:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
        return (unsigned int)v19;
      }
    }
    v18 = (**(__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))v17->Ptr)(v17->Ptr, a3, a4);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 62LL;
      goto LABEL_24;
    }
    goto LABEL_37;
  }
  return 2147500034LL;
}
