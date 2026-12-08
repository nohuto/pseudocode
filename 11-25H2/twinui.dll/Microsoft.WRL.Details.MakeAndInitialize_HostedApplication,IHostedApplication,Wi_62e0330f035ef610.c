/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z
 * Callers:
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator()
 * Callees:
 *     ??0HostedApplication@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
        HostedApplication **a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        struct IPrivilegedWindowOwnershipOperations **a3,
        __int64 *a4)
{
  void *v8; // rax
  volatile int *v10; // rax
  __int64 v11; // rax
  struct IPrivilegedWindowOwnershipOperations *v12; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdx
  HostedApplication *v14; // rbx
  int v15; // eax
  int CanCastTo; // esi
  volatile int *v17; // rdx
  const struct _GUID *v18; // rcx
  const struct _GUID *v19; // r9
  const struct _GUID *v20; // rcx
  HostedApplication *v21; // r8
  struct _GUID *v22; // r9
  HostedApplication *v23; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v25; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  v25 = v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v25);
    return 2147942414LL;
  }
  v10 = (volatile int *)HostedApplication::HostedApplication((HostedApplication *)v8);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<HostedApplication>::Attach((__int64 *)&v23, v10);
  v25 = 0LL;
  v11 = *a4;
  v12 = *a3;
  v13 = *a2;
  v14 = v23;
  *((_QWORD *)v23 + 8) = v11;
  v15 = HostedApplication::RuntimeClassInitialize(v14, v13, v12);
  CanCastTo = v15;
  if ( v15 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_53966605_79a6_4dfe_818a_8b4017aacdc5, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v14;
      (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)v14 + 8LL))(v14);
      CanCastTo = 0;
      goto LABEL_14;
    }
    if ( InlineIsEqualGUID(v18, v19) )
    {
      *a1 = v14;
    }
    else
    {
      if ( !InlineIsEqualGUID(v20, &GUID_b00db291_7520_4f62_9b19_980b607c4ea0) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                      (__int64)v21 + 8,
                      v22,
                      a1);
        if ( CanCastTo < 0 )
        {
          goto LABEL_14;
        }
LABEL_12:
        (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_14;
      }
      *a1 = v21;
    }
    CanCastTo = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1429LL,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v15);
LABEL_14:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::Release(
    (__int64)v14,
    v17);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v25);
  return (unsigned int)CanCastTo;
}
