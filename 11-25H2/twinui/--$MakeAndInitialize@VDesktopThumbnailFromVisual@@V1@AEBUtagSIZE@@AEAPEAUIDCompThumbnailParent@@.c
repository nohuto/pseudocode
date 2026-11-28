/*
 * XREFs of ??$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopThumbnailFromVisual@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800CCF3C
 * Callers:
 *     ?DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CCE4C (-DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCom.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x18004529C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801C6D48 (-RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopThumbnailFromVisual,DesktopThumbnailFromVisual,tagSIZE const &,IDCompThumbnailParent * &,IDCompositionVisual * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        DesktopThumbnailFromVisual **a1,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent **a3,
        struct IDCompositionVisual **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  DesktopThumbnailFromVisual *v10; // rax
  DesktopThumbnailFromVisual *v11; // rbx
  int v13; // edi
  __int64 v14; // rax
  DesktopThumbnailFromVisual *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (DesktopThumbnailFromVisual *)operator new(0x258uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v15 = v10;
  if ( !v10 )
    return 2147942414LL;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(v10);
  *(_QWORD *)v11 = &DesktopThumbnailFromVisual::`vftable';
  *((_QWORD *)v11 + 3) = &DesktopThumbnailFromVisual::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)v11 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)v11 + 74) = 0LL;
  v15 = 0LL;
  v13 = DesktopThumbnailFromVisual::RuntimeClassInitialize(v11, a2, *a3, *a4, *a5, *a6);
  v14 = *(_QWORD *)v11;
  if ( v13 >= 0 )
  {
    (*(void (__fastcall **)(DesktopThumbnailFromVisual *))(v14 + 8))(v11);
    *a1 = v11;
    (*(void (__fastcall **)(DesktopThumbnailFromVisual *))(*(_QWORD *)v11 + 16LL))(v11);
    v13 = 0;
  }
  else
  {
    (*(void (__fastcall **)(DesktopThumbnailFromVisual *))(v14 + 16))(v11);
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v15);
  return (unsigned int)v13;
}
