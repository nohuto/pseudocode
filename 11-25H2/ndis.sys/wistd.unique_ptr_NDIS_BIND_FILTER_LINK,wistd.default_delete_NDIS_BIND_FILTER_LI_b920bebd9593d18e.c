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
        wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *a1)
{
  NDIS_BIND_FILTER_LINK *value; // rdi

  value = a1->__ptr_.__value_;
  a1->__ptr_.__value_ = 0LL;
  if ( value )
  {
    KRef<NDIS_BIND_FILTER_DRIVER>::unref(&value->BindDriver);
    NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE(&value->NDIS_BIND_LINK_BASE);
    ExFreePoolWithTag(value, 'LlFB');
  }
  return (__int64 *)a1;
}
