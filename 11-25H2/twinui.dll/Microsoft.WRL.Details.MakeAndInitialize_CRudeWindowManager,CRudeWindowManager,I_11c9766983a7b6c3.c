/*
 * XREFs of ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CRudeWindowManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
        CRudeWindowManager **a1,
        __int64 *a2)
{
  unsigned int v4; // edi
  void *v5; // rax
  CRudeWindowManager *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  volatile int *v9; // rdx
  int v10; // esi
  void *v12; // [rsp+40h] [rbp+8h] BYREF
  CRudeWindowManager *v13; // [rsp+50h] [rbp+18h] BYREF
  void *v14; // [rsp+58h] [rbp+20h]

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(264LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v5;
  v13 = (CRudeWindowManager *)v5;
  if ( !v5 )
  {
    v4 = -2147024882;
LABEL_15:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
    return v4;
  }
  v14 = v5;
  v6 = CRudeWindowManager::CRudeWindowManager((CRudeWindowManager *)v5);
  v13 = v6;
  v12 = 0LL;
  v7 = *a2;
  if ( *((_QWORD *)v6 + 30) != v7 )
  {
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    v8 = *((_QWORD *)v6 + 30);
    *((_QWORD *)v6 + 30) = v7;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v10 = CImmersiveShellComponent::RegisterServiceInformation(
          (CRudeWindowManager *)((char *)v6 + 40),
          &IID_IRudeWindowManager);
  if ( v10 >= 0 )
  {
    if ( v6 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CRudeWindowManager *)((char *)v6 + 148), v9);
    }
    *a1 = v6;
    Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease((__int64 *)&v13);
    goto LABEL_15;
  }
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release((__int64)v6);
  }
  return (unsigned int)v10;
}
