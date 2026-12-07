/*
 * XREFs of ??$CreateActivationFactory@V?$ActivationFactoryWithCapabilityCheck@VAppInstallInfoRecordImpl@ContentManagement@@@ContentManagement@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@V?$ActivationFactoryWithCapabilityCheck@VAppInstallInfoRecordImpl@ContentManagement@@@ContentManagement@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$ActivationFactoryWithCapabilityCheck@VAppInstallInfoRecordImpl@ContentManagement@@@ContentManagement@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ContentManagement::ActivationFactoryWithCapabilityCheck<ContentManagement::AppInstallInfoRecordImpl>>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  int CanCastTo; // edi
  volatile int *v10; // rdx
  __int64 v11; // r10
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0LL;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::ActivationFactoryWithCapabilityCheck<ContentManagement::AppInstallInfoRecordImpl>,ContentManagement::ActivationFactoryWithCapabilityCheck<ContentManagement::AppInstallInfoRecordImpl>,>(v12);
  if ( CanCastTo < 0 )
  {
    if ( v12[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v12[0],
                a3,
                a4);
  if ( CanCastTo < 0 )
  {
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return (unsigned int)CanCastTo;
  }
  if ( (*a1 & 4) == 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 12), v10);
  }
  *(_DWORD *)(v11 + 32) = *(_DWORD *)a1;
  *(_QWORD *)(v11 + 24) = a2;
  return 0LL;
}
