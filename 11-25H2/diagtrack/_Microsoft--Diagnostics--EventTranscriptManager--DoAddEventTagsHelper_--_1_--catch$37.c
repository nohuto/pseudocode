/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper_::_1_::catch$37 @ 0x180356522
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180003DC4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddEventTagsHelper_::_1_::catch_37(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9

  if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 0x100000LL) )
  {
    *(_DWORD *)(a2 + 160) = *(_DWORD *)(a2 + 176);
    *(_DWORD *)(a2 + 184) = *(_DWORD *)(a2 + 168);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1804643B0,
      (__int64)&unk_18040EA90,
      v3,
      v4,
      a2 + 184,
      a2 + 160);
  }
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_Win32(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0x843,
                            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                            (const char *)0x10DA);
  return 0LL;
}
