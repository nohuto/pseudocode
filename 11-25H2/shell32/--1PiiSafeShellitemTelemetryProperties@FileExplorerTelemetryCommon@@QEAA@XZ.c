/*
 * XREFs of ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1802DAEE0
 * Callers:
 *     ??1?$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA994 (--1-$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$.c)
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F173C (-TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$_Optional_destruct_base@UFileIdentityProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA940 (--1-$_Optional_destruct_base@UFileIdentityProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA.c)
 *     ??1?$_Optional_destruct_base@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA95C (--1-$_Optional_destruct_base@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@$0A@@st.c)
 *     ??1?$_Optional_destruct_base@USyncProviderProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ @ 0x1802DA978 (--1-$_Optional_destruct_base@USyncProviderProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA.c)
 */

void __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::~PiiSafeShellitemTelemetryProperties(
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 21);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)this + 19,
    0LL);
  std::_Optional_destruct_base<FileExplorerTelemetryCommon::SyncProviderProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::SyncProviderProperties,0>((__int64)this + 112);
  std::_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)((char *)this + 80));
  std::_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)((char *)this + 48));
  UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest((void **)this);
}
