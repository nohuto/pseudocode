/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z
 * Callers:
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CActionExecutionBroker@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(
        CActionExecutionBroker **a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  CActionExecutionBroker *v4; // rdi
  int v5; // esi
  CActionExecutionBroker *v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( !v3 )
  {
    v2 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
    return v2;
  }
  v7 = CActionExecutionBroker::CActionExecutionBroker((CActionExecutionBroker *)v3);
  v4 = v7;
  v8 = 0LL;
  v5 = CActionExecutionBroker::RuntimeClassInitialize(v7);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef((__int64 *)&v7);
    *a1 = v4;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((__int64 *)&v7);
    goto LABEL_8;
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release((__int64)v4 + 16);
  }
  return (unsigned int)v5;
}
