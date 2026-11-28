/*
 * XREFs of ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18011251C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180112118 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x180004C74 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A79EC (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1803316C4 (-UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerBuffer::ForceResize(Microsoft::Diagnostics::TriggerBuffer *this)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rcx
  Microsoft::Diagnostics::TriggerBufferMonitor *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _Mtx_t v11; // [rsp+40h] [rbp-10h] BYREF
  char v12; // [rsp+48h] [rbp-8h]
  unsigned __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp+30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, (__int64)this + 48);
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 152) )
  {
    v2 = *((_QWORD *)this + 18);
    if ( !v2 )
      v2 = 1000LL;
    v3 = *((_QWORD *)this + 5);
    if ( v3 == v2 )
    {
      if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 3) != 0 && (qword_1804793D0 & 3) == qword_1804793D0 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          &dword_1804793B8,
          &unk_18042150F);
LABEL_9:
      if ( v12 )
        _Mtx_unlock(v11);
      return 1;
    }
    if ( v3 <= v2 || (v5 = *((_QWORD *)this + 4), v6 = 75 * v2 / 0x64, v5 <= v6) )
    {
      if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 3LL) )
      {
        v13 = v2;
        v14 = v10;
        v15 = *((_QWORD *)this + 4);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v8,
          (__int64)&unk_18042146C,
          v9,
          v10,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v13);
      }
      *((_QWORD *)this + 5) = v2;
      v7 = (Microsoft::Diagnostics::TriggerBufferMonitor *)*((_QWORD *)this + 17);
      if ( v7 )
      {
        Microsoft::Diagnostics::TriggerBufferMonitor::UpdateTriggerLimits(v7, v2);
        Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
          *((Microsoft::Diagnostics::TriggerBufferMonitor **)this + 17),
          *((_DWORD *)this + 8));
      }
      goto LABEL_9;
    }
    if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 3) != 0 && (qword_1804793D0 & 3) == qword_1804793D0 )
    {
      v13 = v2;
      v14 = v3;
      v15 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v6,
        (__int64)&unk_1804214B9,
        v5,
        v3,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13);
    }
  }
  else if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 3LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804793B8,
      &unk_18042153C);
  }
  if ( v12 )
    _Mtx_unlock(v11);
  return 0;
}
