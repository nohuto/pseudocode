/*
 * XREFs of ?Provider@SharedVisualHostProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$StartXamlHostThreadEnd@AEAY0BP@$$CBG@SharedVisualHostProvider@@SAXAEAY0BP@$$CBG@Z
 *     ??$StartXamlHostThreadEnd@AEAY0DG@$$CBG@SharedVisualHostProvider@@SAXAEAY0DG@$$CBG@Z
 *     ??$StartXamlHostThreadStart@AEAY0BN@$$CBG@SharedVisualHostProvider@@SAXAEAY0BN@$$CBG@Z
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSharedVisualHostProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSharedVisualHostProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@CreateXamlHost@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@CreateXamlHostWindow@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@EnsureInitializedAsync@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Hide@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Pause@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Play@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Show@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?StartActivity@Shutdown@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?StartActivity@StartXamlHostThreadProc@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@SyncState@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@UpdateSize@SharedVisualHostProvider@@QEAAXMM@Z
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@EnsureInitializedAsync@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?Stop@StartXamlHostThreadProc@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?Stop@SyncState@SharedVisualHostProvider@@QEAAXIIPEAUHWND__@@I@Z
 *     ?Stop@UpdateSize@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?StopActivity@CreateXamlHost@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@CreateXamlHostWindow@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@EnsureInitializedAsync@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Hide@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Pause@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Play@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Show@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Shutdown@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@StartXamlHostThreadProc@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@SyncState@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@UpdateSize@SharedVisualHostProvider@@MEAAXXZ
 *     ?XamlHostThreadShutdownRequested@SharedVisualHostProvider@@SAXXZ
 *     ?zInternalStart@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VSharedVisualHostProvider@@@details@wil@@QEAAPEAVSharedVisualHostProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall SharedVisualHostProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<SharedVisualHostProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_33f7b6abc9dd15539bbd1f422d65a3e7_::_lambda_invoker_cdecl_)[1];
}
