/*
 * XREFs of ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x1802A92E8
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1800CC438 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800035EC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1802AAAA8 (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802AB6F4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::ThrottleLowerPriorityExclusives(__int64 a1, unsigned __int8 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 v13; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2 + 1;
  if ( v3 < 4 )
  {
    v4 = *(_QWORD *)GUID_NULL.Data4;
    v5 = *(_QWORD *)&GUID_NULL.Data1;
    v6 = (_QWORD *)(a1 + 8 * (v3 + 2LL));
    do
    {
      v7 = *v6;
      v8 = *(_QWORD *)(*v6 + 8LL) - v5;
      if ( !v8 )
        v8 = *(_QWORD *)(v7 + 16) - v4;
      if ( v8 && (!*(_BYTE *)(v7 + 61) || (*(_BYTE *)(v7 + 64) & 1) == 0) )
      {
        if ( Microsoft::Diagnostics::TraceSlot::IsRunningTraceExclusive((Microsoft::Diagnostics::TraceSlot *)v7) )
        {
          if ( (unsigned int)dword_180466348 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_180466348, 68LL) )
            {
              v14 = v3;
              v13 = a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                v10,
                (__int64)&unk_18040834B,
                v11,
                v12,
                (__int64)&v13,
                (__int64)&v14);
            }
          }
          LOBYTE(v9) = 1;
          Microsoft::Diagnostics::TraceSlot::ThrottleSlot(*v6, v9);
        }
        v5 = *(_QWORD *)&GUID_NULL.Data1;
        v4 = *(_QWORD *)GUID_NULL.Data4;
      }
      ++v3;
      ++v6;
    }
    while ( v3 < 4 );
  }
}
