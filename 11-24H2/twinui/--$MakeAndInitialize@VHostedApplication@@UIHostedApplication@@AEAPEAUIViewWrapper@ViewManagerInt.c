/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x18014F2AC
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180153568 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180043648 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0HostedApplication@@QEAA@XZ @ 0x1801500E8 (--0HostedApplication@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z @ 0x180152364 (-Attach@-$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180155440 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallb.c)
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x18015583C (-RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
        HostedApplication **a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        struct IPrivilegedWindowOwnershipOperations **a3)
{
  void *v6; // rax
  int CanCastTo; // edi
  HostedApplication *v8; // rax
  struct IPrivilegedWindowOwnershipOperations *v9; // r8
  HostedApplication *v10; // rbx
  const struct _GUID *v11; // rcx
  const struct _GUID *v12; // r9
  const struct _GUID *v13; // rcx
  HostedApplication *v14; // r8
  _DWORD *v15; // r9
  HostedApplication *v17; // [rsp+30h] [rbp+8h] BYREF
  void *v18; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v6;
  if ( !v6 )
  {
    CanCastTo = -2147024882;
    goto LABEL_15;
  }
  v8 = HostedApplication::HostedApplication((HostedApplication *)v6);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<HostedApplication>::Attach(&v17, v8);
  v18 = 0LL;
  v9 = *a3;
  v10 = v17;
  CanCastTo = HostedApplication::RuntimeClassInitialize(v17, *a2, v9);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_53966605_79a6_4dfe_818a_8b4017aacdc5, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v11, v12) )
      {
        *a1 = v10;
      }
      else
      {
        if ( !InlineIsEqualGUID(v13, &GUID_b00db291_7520_4f62_9b19_980b607c4ea0) )
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                        (__int64)v14 + 8,
                        v15,
                        a1);
          if ( CanCastTo < 0 )
            goto LABEL_13;
          goto LABEL_11;
        }
        *a1 = v14;
      }
      CanCastTo = 0;
LABEL_11:
      (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_13;
    }
    *a1 = v10;
    (*(void (__fastcall **)(HostedApplication *))(*(_QWORD *)v10 + 8LL))(v10);
    CanCastTo = 0;
  }
LABEL_13:
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::Release(v10);
LABEL_15:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v18);
  return (unsigned int)CanCastTo;
}
