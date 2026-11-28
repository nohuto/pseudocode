/*
 * XREFs of ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x18018DEDC
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18001D030 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180027924 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18018DF64 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::WorkItem::MarkComplete(Microsoft::Diagnostics::WorkItem *this, unsigned int a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // zf
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      (__int64)&dword_180466348,
      (__int64)&unk_180406D4B,
      v4,
      v5,
      &v7);
  }
  v6 = *((_QWORD *)this + 12) == 0LL;
  *((_BYTE *)this + 104) = 1;
  if ( !v6 )
    std::_Func_class<void,long>::operator()((char *)this + 40, a2);
}
