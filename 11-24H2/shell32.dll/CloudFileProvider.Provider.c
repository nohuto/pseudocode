/*
 * XREFs of ?Provider@CloudFileProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z
 *     ??$CloudRecycleLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z
 *     ??$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z
 *     ?StopActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@MEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall CloudFileProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)*((_QWORD *)wil::details::static_lazy<CloudFileProvider>::get(
                                                      a1,
                                                      (void (__cdecl *)())_lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                                        + 1);
}
