/*
 * XREFs of ??_G?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 * Callers:
 *     ??1BindStack@Ndis@@QEAA@XZ
 *     ?GarbageCollectDeadBindings@BindStack@Ndis@@QEAAXXZ
 *     ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 *     ?reserve@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 * Callees:
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 */

__int64 *__fastcall wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(
        __int64 *a1)
{
  __int64 v1; // rdi

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    KRef<NDIS_BIND_FILTER_DRIVER>::unref((__int64 *)(v1 + 80));
    NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v1);
    ExFreePoolWithTag((PVOID)v1, 'LlFB');
  }
  return a1;
}
