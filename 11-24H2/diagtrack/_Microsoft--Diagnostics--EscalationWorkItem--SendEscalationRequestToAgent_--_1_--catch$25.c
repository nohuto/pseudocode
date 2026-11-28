/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::catch$25 @ 0x180358ABE
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000929C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByRef@$0BA@@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::catch_25(
        wil *a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 88) = v3;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 32772LL) )
  {
    *(_DWORD *)(a2 + 84) = v3;
    v4 = *(_QWORD *)(a2 + 128);
    *(_BYTE *)(a2 + 80) = *(_BYTE *)(v4 + 40);
    v5 = *(_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(v5 + 504) + 12LL;
    *(_QWORD *)(a2 + 96) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 8) + 72LL))(*(_QWORD *)(v5 + 8));
    *(_QWORD *)(a2 + 120) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(a2 + 120));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v6,
      (__int64)&unk_180405FB9,
      v7,
      v8,
      (const WCHAR **)(a2 + 120),
      (__int64 *)(a2 + 96),
      (__int64 *)(a2 + 112),
      a2 + 80,
      a2 + 84);
  }
  else
  {
    v4 = *(_QWORD *)(a2 + 128);
  }
  if ( *(_BYTE *)(v4 + 40) )
    return 1LL;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 552),
      (void *)0x87D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v3);
  return 0LL;
}
