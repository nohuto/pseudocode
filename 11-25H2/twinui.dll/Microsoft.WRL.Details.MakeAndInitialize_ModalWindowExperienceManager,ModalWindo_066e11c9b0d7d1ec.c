/*
 * XREFs of ??$MakeAndInitialize@VModalWindowExperienceManager@@V1@AEAY0DF@$$CBGAEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVModalWindowExperienceManager@@AEAY0DF@$$CBGAEBU_GUID@@@Z
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0ModalWindowExperienceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalWindowExperienceManager,ModalWindowExperienceManager,unsigned short const (&)[53],_GUID const &>(
        ModalWindowExperienceManager **a1,
        char *a2,
        const struct _GUID *a3)
{
  void *v6; // rax
  int v7; // edi
  ModalWindowExperienceManager *v8; // rbx
  const char *v9; // r9
  volatile int *v10; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  void *v14; // [rsp+50h] [rbp+8h] BYREF
  ModalWindowExperienceManager *v15; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(520LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  v15 = (ModalWindowExperienceManager *)v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
    return (unsigned int)v7;
  }
  v8 = ModalWindowExperienceManager::ModalWindowExperienceManager((ModalWindowExperienceManager *)v6);
  v15 = v8;
  v14 = 0LL;
  v7 = ModalWindowExperienceManager::RuntimeClassInitialize((void **)v8, a2, a3, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)&v15);
    goto LABEL_5;
  }
  if ( v8 )
  {
    v12 = *((_QWORD *)v8 + 29);
    while ( v12 >= 0 )
    {
      if ( (_DWORD)v12 != 0x7FFFFFFF )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 29, v12 + 1, v12);
        if ( v13 != v12 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v12 + 16), v10);
  }
LABEL_13:
  *a1 = v8;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::Release((__int64)v8);
  }
  return 0LL;
}
