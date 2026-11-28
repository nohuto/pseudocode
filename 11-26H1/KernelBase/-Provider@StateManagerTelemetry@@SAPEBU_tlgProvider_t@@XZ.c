/*
 * XREFs of ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x180072EF8
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180042F40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180070F28 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800714F4 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z @ 0x18010A588 (-ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011965C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     _lambda_0589e553dbdbe3854d0b1de734ee5d2e_::operator() @ 0x180148CD8 (_lambda_0589e553dbdbe3854d0b1de734ee5d2e_--operator().c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180149380 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180072F18 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall StateManagerTelemetry::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                                             a1,
                                             _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                                         + 8);
}
