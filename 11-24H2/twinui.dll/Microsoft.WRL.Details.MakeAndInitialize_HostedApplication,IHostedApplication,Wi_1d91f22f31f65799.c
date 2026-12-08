/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??0HostedApplication@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAAXPEAVHostedApplication@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@HostedApplication@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
        HostedApplication **a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a2,
        struct IPrivilegedWindowOwnershipOperations **a3)
{
  void *v6; // rax
  int CanCastTo; // edi
  volatile int *v8; // rax
  struct IPrivilegedWindowOwnershipOperations *v9; // r8
  HostedApplication *v10; // rbx
  volatile int *v11; // rdx
  const struct _GUID *v12; // rcx
  const struct _GUID *v13; // r9
  const struct _GUID *v14; // rcx
  HostedApplication *v15; // r8
  struct _GUID *v16; // r9
  HostedApplication *v18; // [rsp+30h] [rbp+8h] BYREF
  void *v19; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v6;
  if ( !v6 )
  {
    CanCastTo = -2147024882;
    goto LABEL_15;
  }
  v8 = (volatile int *)HostedApplication::HostedApplication((HostedApplication *)v6);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<HostedApplication>::Attach((__int64 *)&v18, v8);
  v19 = 0LL;
  v9 = *a3;
  v10 = v18;
  CanCastTo = HostedApplication::RuntimeClassInitialize(v18, *a2, v9);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_53966605_79a6_4dfe_818a_8b4017aacdc5, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      if ( InlineIsEqualGUID(v12, v13) )
      {
        *a1 = v10;
      }
      else
      {
        if ( !InlineIsEqualGUID(v14, &GUID_b00db291_7520_4f62_9b19_980b607c4ea0) )
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                        (__int64)v15 + 8,
                        v16,
                        a1);
          if ( CanCastTo < 0 )
          {
            goto LABEL_13;
          }
          goto LABEL_11;
        }
        *a1 = v15;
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
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::Release(
      (__int64)v10,
      v11);
  }
LABEL_15:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
  return (unsigned int)CanCastTo;
}
