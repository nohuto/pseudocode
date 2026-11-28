/*
 * XREFs of ?NotifyAggregatorHostReply@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800DEACC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::NotifyAggregatorHostReply(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        int a2,
        int a3,
        int a4)
{
  int v5; // ecx
  int v6; // eax
  int v7; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x1000000) != 0
    && (qword_1804793D0 & 0x1000000) == qword_1804793D0 )
  {
    v7 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_18040DCEE,
      a3,
      a4,
      (__int64)&v7);
  }
  v5 = 1;
  while ( _InterlockedExchange((volatile __int32 *)this + 428, 1) )
  {
    while ( *((_DWORD *)this + 428) )
    {
      v6 = v5;
      if ( !v5 )
        goto LABEL_5;
      do
      {
        _mm_pause();
        --v6;
      }
      while ( v6 );
      if ( v5 >= 64 )
        v5 = 64;
      else
LABEL_5:
        v5 *= 2;
    }
  }
  *(_OWORD *)((char *)this + 1720) = 0uLL;
  *((_DWORD *)this + 428) = 0;
}
