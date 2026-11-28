/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$9 @ 0x18036CADA
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000A604 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18014C318 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch_9(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // edi
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-38h]

  v3 = wil::ResultFromCaughtException(a1);
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32772LL) )
  {
    v4 = *(__int64 **)(a2 + 72);
    v5 = *v4;
    *(_BYTE *)(a2 + 66) = *(_BYTE *)(*v4 + 56);
    std::wstring::operator std::wstring_view((_QWORD *)(v5 + 88), (_QWORD *)(a2 + 656));
    std::wstring::operator std::wstring_view((_QWORD *)(*v4 + 88), (_QWORD *)(a2 + 640));
    v6 = *(_QWORD *)(a2 + 640);
    *(_QWORD *)(a2 + 448) = v6;
    *(_WORD *)(a2 + 456) = 2 * *(_WORD *)(a2 + 664);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>>(
      v6,
      (__int64)&unk_1804171AD,
      v7,
      v8,
      (__int64 *)(a2 + 448),
      a2 + 66);
  }
  else
  {
    v4 = *(__int64 **)(a2 + 72);
  }
  if ( !*(_BYTE *)(*v4 + 56) )
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 1032),
      (void *)0x7F5,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v3,
      v10);
  *(_OWORD *)(a2 + 128) = *(_OWORD *)(a2 + 464);
  JsonBuilder::erase(*(_QWORD **)(a2 + 96), (_OWORD *)(a2 + 104), a2 + 128);
  return 0LL;
}
