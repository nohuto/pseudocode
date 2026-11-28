/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801238E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AFA4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x18005E54C (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExe.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x18010F2AC (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180122A30 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecution.c)
 */

__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  AgileGitPtr *v7; // rdi
  enum AgileReferenceOptions v8; // edx
  CActionExecutionBroker *v9; // r14
  CActionExecutionBroker *v11; // [rsp+48h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = (CActionExecutionBrokerCF *)((char *)this + 24);
    if ( *((_QWORD *)this + 3) )
    {
      return (unsigned int)AgileGitPtr::CopyLocal((CActionExecutionBrokerCF *)((char *)this + 24), a3, a4);
    }
    else
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((__int64 *)&v11);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(&v11);
      if ( v6 >= 0 )
      {
        v9 = v11;
        v6 = AgileGitPtr::Initialize(
               v7,
               v8,
               &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
               (struct IUnknown *)(((unsigned __int64)v11 + 16) & -(__int64)(v11 != 0LL)));
        if ( v6 >= 0 )
          v6 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>>(
                 (__int64)v9 + 16,
                 a3,
                 a4);
      }
      Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease((__int64 *)&v11);
    }
  }
  return (unsigned int)v6;
}
