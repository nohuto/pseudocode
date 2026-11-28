/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::catch$6 @ 0x18038A586
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@5@Z @ 0x18000E840 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@-$_tlgWriteTemplate@$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx

  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 0x100000LL) )
  {
    v5 = *(_QWORD *)(a2 + 264);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)v5;
    *(_WORD *)(a2 + 120) = *(_WORD *)(v5 + 8);
    v6 = *(_QWORD *)(a2 + 256);
    *(_QWORD *)(a2 + 96) = *(_QWORD *)v6;
    *(_WORD *)(a2 + 104) = *(_WORD *)(v6 + 8);
    v7 = *(_QWORD *)(a2 + 248);
    v8 = v7;
    if ( *(_QWORD *)(v7 + 24) > 0xFuLL )
      v8 = *(_QWORD *)v7;
    *(_QWORD *)(a2 + 80) = v8;
    *(_DWORD *)(a2 + 240) = *(_DWORD *)(v7 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
      v8,
      (__int64)&unk_18042467F,
      v3,
      v4,
      a2 + 240,
      (const wchar_t **)(a2 + 80),
      (__int64 *)(a2 + 96),
      (__int64 *)(a2 + 112));
  }
  *(_DWORD *)(a2 + 240) = wil::details::in1diag3::Return_Win32(
                            *(wil::details::in1diag3 **)(a2 + 232),
                            (void *)0x7BE,
                            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                            (const char *)0x10DA);
  return 0LL;
}
