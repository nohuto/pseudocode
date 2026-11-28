/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z @ 0x18007735C
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180077280 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077448 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180077470.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x180077500 (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x18007769C (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
        volatile signed __int64 **a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  void *v6; // rax
  int v7; // edi
  volatile signed __int64 *v8; // rbx
  volatile int *v9; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  void *v13; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int64 *v14; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v14 = (volatile signed __int64 *)v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
    return (unsigned int)v7;
  }
  v8 = (volatile signed __int64 *)ModalWindowExperienceManager::ModalWindowExperienceManager((ModalWindowExperienceManager *)v6);
  v14 = v8;
  v13 = 0LL;
  v7 = ModalWindowExperienceManager::RuntimeClassInitialize((ModalWindowExperienceManager *)v8, a2, a3);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v14);
    goto LABEL_5;
  }
  if ( v8 )
  {
    v11 = *((_QWORD *)v8 + 29);
    while ( v11 >= 0 )
    {
      if ( (_DWORD)v11 != 0x7FFFFFFF )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange64(v8 + 29, v11 + 1, v11);
        if ( v12 != v11 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v9);
  }
LABEL_13:
  *a1 = v8;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release(v8);
  return 0LL;
}
