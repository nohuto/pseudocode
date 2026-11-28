/*
 * XREFs of ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802D03FC
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD160 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D0118 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAX_K@Z @ 0x180027DD0 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAX_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800808CC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B40 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x180108EC0 (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x18014D310 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcBoundAggregateDebugEvent@@@details@wil@@QEAA_NXZ @ 0x1802D271C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcBoundAggregateDebugE.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802EFCB0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  const wchar_t *v5; // [rsp+30h] [rbp-59h] BYREF
  __int64 v6; // [rsp+38h] [rbp-51h]
  void **v7; // [rsp+40h] [rbp-49h]
  unsigned int v8; // [rsp+48h] [rbp-41h]
  void *v9; // [rsp+50h] [rbp-39h] BYREF
  int v10; // [rsp+58h] [rbp-31h]
  int v11; // [rsp+5Ch] [rbp-2Dh]
  char v12; // [rsp+60h] [rbp-29h]
  void **v13; // [rsp+70h] [rbp-19h] BYREF
  void *lpMem; // [rsp+78h] [rbp-11h] BYREF
  int v15; // [rsp+80h] [rbp-9h]
  int v16; // [rsp+84h] [rbp-5h]
  char v17; // [rsp+88h] [rbp-1h]
  const char *v18; // [rsp+90h] [rbp+7h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  int v20; // [rsp+A0h] [rbp+17h]
  char v21; // [rsp+A8h] [rbp+1Fh]
  _QWORD v22[4]; // [rsp+B0h] [rbp+27h] BYREF

  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v7 = &v9;
  v8 = 0;
  v5 = (const wchar_t *)&v9;
  LODWORD(v6) = 0;
  Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
    (signed __int64 *)&v9,
    (__int64)&v5,
    *a2);
  lpMem = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = "\r\n";
  v19 = 2LL;
  v20 = 2;
  v21 = 0;
  v13 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::reserve((__int64)&lpMem, *((_DWORD *)*v7 + v8 + 2));
  JsonRenderer::Render((JsonRenderer *)&v13);
  std::string::string((__int64)v22, (__int64)v5, v6);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcBoundAggregateDebugEvent>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcBoundAggregateDebugEvent>::GetImpl'::`2'::impl)
    && v22[2] > 0xC000uLL )
  {
    std::string::_Eos(v22, 49152LL);
  }
  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
  {
    v5 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v22);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v2,
      byte_18040B50B,
      v3,
      v4,
      &v5);
  }
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v22);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  JsonInternal::PodVectorBase::Deallocate(v9);
}
