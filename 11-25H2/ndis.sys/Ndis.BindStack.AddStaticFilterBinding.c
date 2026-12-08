/*
 * XREFs of ?AddStaticFilterBinding@BindStack@Ndis@@QEAAJAEBU_GUID@@K@Z
 * Callers:
 *     ?ndisBuildBindings@@YAJPEBU_GUID@@AEAUBindStack@Ndis@@@Z
 *     _lambda_cf61730e764cafb5fbe53142b0d3259b_::operator()
 *     ndisBuildMonitoringLwfBindings
 * Callees:
 *     ??0?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 *     ?grow@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAA_N_K@Z
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 */

__int64 __fastcall Ndis::BindStack::AddStaticFilterBinding(Ndis::BindStack *this, struct _GUID *a2, int a3)
{
  KRef<NDIS_BIND_FILTER_DRIVER> *v4; // rbx
  NDIS_BIND_LINK_BASE *v5; // rbx
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  Ndis::BindStack::BuildFilterLink(this, &P, a2, a3);
  v4 = (KRef<NDIS_BIND_FILTER_DRIVER> *)P;
  if ( !P )
  {
    return 3221225626LL;
  }
  if ( !Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::grow(
          &this->Filters.m_bufferSize,
          this->Filters.m_numElements + 1) )
  {
    if ( v4 )
    {
      KRef<NDIS_BIND_FILTER_DRIVER>::unref(v4 + 10);
      NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE((NDIS_BIND_LINK_BASE *)v4);
      ExFreePoolWithTag(v4, 'LlFB');
    }
    return 3221225626LL;
  }
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
    &this->Filters._p[this->Filters.m_numElements].__ptr_.__value_,
    (__int64 *)&P);
  ++this->Filters.m_numElements;
  ++this->ChangeEpoch;
  v5 = (NDIS_BIND_LINK_BASE *)P;
  if ( P )
  {
    KRef<NDIS_BIND_FILTER_DRIVER>::unref((KRef<NDIS_BIND_FILTER_DRIVER> *)P + 10);
    NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE(v5);
    ExFreePoolWithTag(v5, 'LlFB');
  }
  return 0LL;
}
