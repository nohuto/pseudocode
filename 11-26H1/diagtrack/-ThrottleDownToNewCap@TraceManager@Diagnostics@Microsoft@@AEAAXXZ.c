/*
 * XREFs of ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019F664
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145584 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180146554 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180146578 (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802DC7A4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleDownToNewCap(Microsoft::Diagnostics::TraceManager *this)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 TotalBufferBudgetInUse; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_18041A27D);
  v2 = *(_QWORD *)GUID_NULL.Data4;
  v3 = 0;
  v4 = *(_QWORD *)&GUID_NULL.Data1;
  do
  {
    v5 = *((_QWORD *)this + 3 - v3 + 2);
    v6 = *(_QWORD *)(v5 + 8) - v4;
    if ( !v6 )
      v6 = *(_QWORD *)(v5 + 16) - v2;
    if ( v6 && (!*(_BYTE *)(v5 + 61) || (*(_BYTE *)(v5 + 64) & 1) == 0) )
    {
      Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(this, 0);
      TotalBufferBudgetInUse = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
      if ( TotalBufferBudgetInUse <= v9 )
        return;
      if ( (unsigned int)dword_1804793B8 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
        {
          v12 = 3 - v3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_18041A2AE,
            v10,
            v11,
            (__int64)&v12);
        }
      }
      LOBYTE(v8) = 1;
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*((_QWORD *)this + 3 - v3 + 2), v8);
      v2 = *(_QWORD *)GUID_NULL.Data4;
      v4 = *(_QWORD *)&GUID_NULL.Data1;
    }
    ++v3;
  }
  while ( v3 < 4 );
}
