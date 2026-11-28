/*
 * XREFs of ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x18011FF2C
 * Callers:
 *     ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x18011FE04 (--1-$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ.c)
 *     ?unsubscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z @ 0x180180268 (-unsubscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAXPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@@Z.c)
 * Callees:
 *     ?unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z @ 0x180180320 (-unsubscribe_changes@registry_store@fc@@QEAAXPEAU__FC_CHANGES_SUBSCRIPTION__@2@@Z.c)
 */

void __fastcall fc::config_api<fc::registry_store>::clear_subscription(__int64 a1)
{
  struct fc::__FC_CHANGES_SUBSCRIPTION__ *v1; // rdx

  v1 = *(struct fc::__FC_CHANGES_SUBSCRIPTION__ **)(a1 + 128);
  if ( v1 )
  {
    fc::registry_store::unsubscribe_changes(*(fc::registry_store **)(a1 + 72), v1);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
}
