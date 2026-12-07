/*
 * XREFs of ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 * Callers:
 *     ??1?$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z
 * Callees:
 *     ??1?$_Optional_destruct_base@UFileIdentityProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 *     ??1?$_Optional_destruct_base@UGraphRecommendationProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 *     ??1?$_Optional_destruct_base@USyncProviderProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 *     ??1_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 */

void __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::~PiiSafeShellitemTelemetryProperties(
        FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)this + 19,
    0LL);
  std::_Optional_destruct_base<FileExplorerTelemetryCommon::SyncProviderProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::SyncProviderProperties,0>((__int64)this + 112);
  std::_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::GraphRecommendationProperties,0>((__int64)this + 80);
  std::_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::FileIdentityProperties,0>((__int64)this + 48);
  UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::~_tip_HashRotationQueryTipTest((void **)this);
}
