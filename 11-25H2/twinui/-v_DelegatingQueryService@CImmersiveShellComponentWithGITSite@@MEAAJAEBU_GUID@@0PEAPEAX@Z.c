/*
 * XREFs of ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AB280
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025330 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E83C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(
        CImmersiveShellComponentWithGITSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v7; // rbx
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, const struct _GUID *, void **); // rdi
  __int64 *v9; // r8
  unsigned __int32 Service; // ebx
  IUnknown *v11; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF

  v7 = (RTL_SRWLOCK *)((char *)this - 40);
  punk = 0LL;
  v8 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(*((_QWORD *)this - 5) + 32LL);
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punk);
  if ( v8 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v7, &GUID_00000000_0000_0000_c000_000000000046, (void **)v9);
  else
    v8(v7, &GUID_00000000_0000_0000_c000_000000000046, (void **)v9);
  Service = IUnknown_QueryService(punk, a2, a3, a4);
  v11 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v11->Release)(v11);
  }
  return Service;
}
