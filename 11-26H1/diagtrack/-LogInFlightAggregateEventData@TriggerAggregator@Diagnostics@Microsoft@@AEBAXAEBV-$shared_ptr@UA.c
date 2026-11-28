/*
 * XREFs of ?LogInFlightAggregateEventData@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1802F2EC0
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F2BE8 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180047040 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180144240 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801E93F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventData(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  const wchar_t *v5; // rax
  const wchar_t *v6; // [rsp+30h] [rbp-59h] BYREF
  __int64 v7; // [rsp+38h] [rbp-51h]
  void **v8; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-41h]
  unsigned int v10; // [rsp+4Ch] [rbp-3Dh]
  void *v11[2]; // [rsp+50h] [rbp-39h] BYREF
  char v12; // [rsp+60h] [rbp-29h]
  void **v13; // [rsp+70h] [rbp-19h] BYREF
  void *lpMem[2]; // [rsp+78h] [rbp-11h] BYREF
  char v15; // [rsp+88h] [rbp-1h]
  const char *v16; // [rsp+90h] [rbp+7h]
  __int64 v17; // [rsp+98h] [rbp+Fh]
  int v18; // [rsp+A0h] [rbp+17h]
  char v19; // [rsp+A8h] [rbp+1Fh]
  _QWORD v20[4]; // [rsp+B0h] [rbp+27h] BYREF

  v11[0] = 0LL;
  v11[1] = 0LL;
  v12 = 0;
  v8 = v11;
  v9 = 0;
  v6 = (const wchar_t *)v11;
  v7 = __PAIR64__(v10, 0);
  Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
    (signed __int64 *)v11,
    (__int64)&v6,
    *a2);
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v15 = 0;
  v16 = "\r\n";
  v17 = 2LL;
  v18 = 2;
  v19 = 0;
  v13 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::reserve((__int64)lpMem, *((_DWORD *)*v8 + v9 + 2));
  JsonRenderer::Render((JsonRenderer *)&v13, &v6, (unsigned __int64)&v8);
  std::string::string((__int64)v20, (__int64)v6, v7);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
  {
    v5 = (const wchar_t *)v20;
    if ( v20[3] > 0xFuLL )
      v5 = (const wchar_t *)v20[0];
    v6 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v2,
      (__int64)&unk_180420309,
      v3,
      v4,
      &v6);
  }
  std::string::_Tidy_deallocate(v20);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  JsonInternal::PodVectorBase::Deallocate(v11[0]);
}
