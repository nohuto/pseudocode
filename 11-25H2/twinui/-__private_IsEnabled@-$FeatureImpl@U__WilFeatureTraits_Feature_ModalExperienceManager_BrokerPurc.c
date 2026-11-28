/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180270B78
 * Callers:
 *     ?_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Z @ 0x180270794 (-_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperi.c)
 *     ?RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV?$ComPtr@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x1802711C8 (-RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV-$ComPtr@U.c)
 *     ?SetSize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJUSize@Foundation@4@@Z @ 0x180271280 (-SetSize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJUSize@Foundation@4@@Z.c)
 *     ?get_Arguments@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802712D0 (-get_Arguments@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_JsonRequest@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180271350 (-get_JsonRequest@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?get_JsonResponse@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802713A0 (-get_JsonResponse@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@.c)
 *     ?get_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAJ@Z @ 0x1802713F0 (-get_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAJ@Z.c)
 *     ?get_TileId@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180271440 (-get_TileId@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?put_JsonResponse@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1802714B0 (-put_JsonResponse@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJJ@Z @ 0x180271500 (-put_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJJ@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180267928 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_B.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026A43C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEven.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::ReportUsage(
    a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(
           &Feature_ModalExperienceManager_BrokerPurchaseEventArg__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
