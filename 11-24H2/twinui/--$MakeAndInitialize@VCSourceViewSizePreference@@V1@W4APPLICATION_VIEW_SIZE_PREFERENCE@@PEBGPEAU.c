/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x180124D84
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x180124E68 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x18010FF90 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x180125018 (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180125EA0 (-RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
        __int64 *a1,
        unsigned int *a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // edi
  CSourceViewSizePreference *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  void *v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CSourceViewSizePreference::CSourceViewSizePreference((CSourceViewSizePreference *)v8);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v17, (__int64)v10);
    v11 = *a4;
    v12 = v17;
    v13 = *a3;
    v14 = *a2;
    v16 = 0LL;
    v9 = CSourceViewSizePreference::RuntimeClassInitialize(v17, v14, v13, v11, 0LL);
    if ( v9 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
  return (unsigned int)v9;
}
