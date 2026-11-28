/*
 * XREFs of ?Provider@ProcessCreationTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B17E0
 * Callers:
 *     ?Stop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180029370 (-Stop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x180029498 (-StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z.c)
 *     ?zInternalStart@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800B15C0 (-zInternalStart@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflecto.c)
 *     ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ @ 0x1800B16E0 (-StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x180108F30 (--1-$_TlgActivityBase@V-$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsP.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180159AB0 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 * Callees:
 *     ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x1800B1800 (-get@-$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProv.c)
 */

const struct _tlgProvider_t *__fastcall ProcessCreationTraceProvider::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ProcessCreationTraceProvider>::get(
                                             a1,
                                             _lambda_748a8e5a7e823f3a8a7df59a8f7b9957_::_lambda_invoker_cdecl_)
                                         + 8);
}
