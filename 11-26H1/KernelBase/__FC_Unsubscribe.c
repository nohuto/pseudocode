/*
 * XREFs of __FC_Unsubscribe @ 0x180180E80
 * Callers:
 *     <none>
 * Callees:
 *     ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x1801804CC (-unsubscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z.c)
 */

void __fastcall _FC_Unsubscribe(__int64 a1)
{
  if ( fc::details::g_config )
    fc::config_api<fc::registry_store>::unsubscribe((_RTL_SRWLOCK *)fc::details::g_config, a1);
}
