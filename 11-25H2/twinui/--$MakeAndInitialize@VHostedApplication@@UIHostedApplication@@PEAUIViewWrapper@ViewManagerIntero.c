/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@AEBQEAUHWND__@@@Z @ 0x18014F4F0
 * Callers:
 *     _lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_::operator() @ 0x1801509EC (_lambda_5b5cccd5f1f16efb2f07dc27d0e4234c_--operator().c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180043658 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0HostedApplication@@QEAA@XZ @ 0x1801501F8 (--0HostedApplication@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z @ 0x180152474 (-Attach@-$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180155550 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallb.c)
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x18015594C (-RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
        HostedApplication **a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        struct IPrivilegedWindowOwnershipOperations **a3,
        __int64 *a4)
{
  void *v8; // rax
  HostedApplication *v10; // rax
  __int64 v11; // rax
  struct IPrivilegedWindowOwnershipOperations *v12; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdx
  HostedApplication *v14; // rbx
  int v15; // eax
  int CanCastTo; // esi
  const struct _GUID *v17; // rcx
  const struct _GUID *v18; // r9
  const struct _GUID *v19; // rcx
  HostedApplication *v20; // r8
  _DWORD *v21; // r9
  HostedApplication *v22; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v24; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v24 = v8;
  if ( !v8 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v24);
    return 2147942414LL;
  }
  v10 = HostedApplication::HostedApplication((HostedApplication *)v8);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<HostedApplication>::Attach(&v22, v10);
  v24 = 0LL;
  v11 = *a4;
  v12 = *a3;
  v13 = *a2;
  v14 = v22;
  *((_QWORD *)v22 + 8) = v11;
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
    if ( InlineIsEqualGUID(v17, v18) )
    {
      *a1 = v14;
    }
    else
    {
      if ( !InlineIsEqualGUID(v19, &GUID_b00db291_7520_4f62_9b19_980b607c4ea0) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                      (__int64)v20 + 8,
                      v21,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_14;
LABEL_12:
        (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_14;
      }
      *a1 = v20;
    }
    CanCastTo = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x595,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v15);
LABEL_14:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::Release(v14);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v24);
  return (unsigned int)CanCastTo;
}
