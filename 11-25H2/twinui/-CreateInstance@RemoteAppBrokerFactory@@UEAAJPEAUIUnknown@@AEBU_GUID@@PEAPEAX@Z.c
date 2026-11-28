/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CD910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x1802CD33C (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemo.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CD434 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x18038B0B8 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RemoteAppBrokerFactory::CreateInstance(
        RemoteAppBrokerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int CallingProcessType; // eax
  unsigned int v11; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  struct IPrivilegedArrangementOperations *v18; // [rsp+20h] [rbp-20h] BYREF
  struct IPrivilegedWindowingOperations *v19; // [rsp+28h] [rbp-18h] BYREF
  struct IPrivilegedPresentationOperations *v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  RTL_SRWLOCK *v22; // [rsp+78h] [rbp+38h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 25LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)v7);
    return v7;
  }
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    v8 = 29LL;
    goto LABEL_3;
  }
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4
    || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_82ec76cd_c8b6_41e9_b752_46c9276f9bff.Data4
    || *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_f657de18_7434_41ce_afe9_aa9f1eff833e.Data4 )
  {
    LODWORD(v22) = 0;
    CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v22, 0LL);
    v11 = CallingProcessType;
    if ( CallingProcessType < 0 )
    {
      v12 = (unsigned int)CallingProcessType;
      v13 = 86LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)v12);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)v11);
      return v11;
    }
    if ( (_DWORD)v22 != 2 )
    {
      v11 = -2147024891;
      v12 = 2147942405LL;
      v13 = 87LL;
      goto LABEL_16;
    }
    wil::AcquireSRWLockExclusive(&v22, (RTL_SRWLOCK *)this + 2);
    if ( !*((_QWORD *)this + 3) )
    {
      v18 = (struct IPrivilegedArrangementOperations *)*((_QWORD *)this + 7);
      v19 = (struct IPrivilegedWindowingOperations *)*((_QWORD *)this + 6);
      v20 = (struct IPrivilegedPresentationOperations *)*((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *,IPrivilegedArrangementOperations *>(
              (RemoteAppPrivilegedOperationBroker **)this + 3,
              &v20,
              &v19,
              &v18);
      v11 = v14;
      if ( v14 < 0 )
      {
        v15 = 47LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v14);
LABEL_24:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
        return v11;
      }
    }
    v14 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
            *((_QWORD *)this + 3),
            a3,
            a4);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = 49LL;
      goto LABEL_23;
    }
    goto LABEL_34;
  }
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1
    && *(_QWORD *)a3->Data4 == *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4 )
  {
    wil::AcquireSRWLockExclusive(&v22, (RTL_SRWLOCK *)this + 2);
    if ( *((_QWORD *)this + 4)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4),
          v16 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((_QWORD *)this + 4),
          v11 = v16,
          v16 >= 0) )
    {
      v16 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 4))(
              *((_QWORD *)this + 4),
              a3,
              a4);
      v11 = v16;
      if ( v16 >= 0 )
      {
LABEL_34:
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
        return 0LL;
      }
      v17 = 59LL;
    }
    else
    {
      v17 = 57LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_24;
  }
  return 2147500034LL;
}
