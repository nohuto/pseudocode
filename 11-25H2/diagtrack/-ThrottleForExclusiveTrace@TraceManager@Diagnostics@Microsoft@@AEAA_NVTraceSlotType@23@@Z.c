/*
 * XREFs of ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x1802A7570
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1800CC418 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800035EC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802A9B14 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TraceManager::ThrottleForExclusiveTrace(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v16; // edi
  __int64 *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // [rsp+60h] [rbp+18h] BYREF
  int v24; // [rsp+68h] [rbp+20h] BYREF

  v3 = (unsigned __int8)a2;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
  {
    v23 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_1804060A6,
      v5,
      v6,
      (__int64)&v23);
  }
  v7 = *(_QWORD *)GUID_NULL.Data4;
  v8 = 0LL;
  v9 = *(_QWORD *)&GUID_NULL.Data1;
  while ( (unsigned int)v8 < 4 && (_DWORD)v8 != v3 )
  {
    v10 = *(_QWORD *)(a1 + 8 * v8 + 16);
    v11 = *(_QWORD *)(v10 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 && (!*(_BYTE *)(v10 + 61) || (*(_BYTE *)(v10 + 64) & 1) == 0) )
    {
      if ( (unsigned int)dword_1804643B0 > 3 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
        {
          v24 = v14;
          v23 = v3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v12,
            (__int64)&unk_180405F03,
            v13,
            v14,
            (__int64)&v23,
            (__int64)&v24);
        }
      }
      return 0;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  v16 = 0;
  v17 = (__int64 *)(a1 + 16);
  do
  {
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
    {
      v24 = v16;
      v23 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v18,
        (__int64)&unk_180405F78,
        v19,
        v20,
        (__int64)&v23,
        (__int64)&v24);
      v7 = *(_QWORD *)GUID_NULL.Data4;
      v9 = *(_QWORD *)&GUID_NULL.Data1;
    }
    v21 = *v17;
    v22 = *(_QWORD *)(*v17 + 8) - v9;
    if ( !v22 )
      v22 = *(_QWORD *)(v21 + 16) - v7;
    if ( v22 && (!*(_BYTE *)(v21 + 61) || (*(_BYTE *)(v21 + 64) & 1) == 0) )
    {
      LOBYTE(a2) = 1;
      Microsoft::Diagnostics::TraceSlot::ThrottleSlot(v21, a2);
      v7 = *(_QWORD *)GUID_NULL.Data4;
      v9 = *(_QWORD *)&GUID_NULL.Data1;
    }
    ++v16;
    ++v17;
  }
  while ( v16 < 4 );
  return 1;
}
