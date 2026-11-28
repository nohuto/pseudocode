/*
 * XREFs of ?RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV?$ComPtr@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x1802720C8
 * Callers:
 *     ?_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Z @ 0x180271694 (-_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EDC88 (-InternalRelease@-$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Mi.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180271A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::RuntimeClassInitialize(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetImpl'::`2'::impl);
  v4 = *a2;
  v5 = 0;
  if ( *a2 )
  {
    if ( *(_QWORD *)(a1 + 192) != v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(*a2);
      v8 = *(__int64 **)(a1 + 192);
      *(_QWORD *)(a1 + 192) = v4;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)&v8);
    }
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\purchaseeventargsredstonebroker.cpp",
      (const char *)0x80070057LL);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease(a2);
  return v5;
}
