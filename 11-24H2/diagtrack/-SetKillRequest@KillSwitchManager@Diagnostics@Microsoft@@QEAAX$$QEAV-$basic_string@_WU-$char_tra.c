/*
 * XREFs of ?SetKillRequest@KillSwitchManager@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VKillMode@23@_K@Z @ 0x1801E4490
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18011A164 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800039A8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplat.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801DEFD8 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1801DEFD8.c)
 */

__int64 __fastcall Microsoft::Diagnostics::KillSwitchManager::SetKillRequest(
        _QWORD *a1,
        __int64 a2,
        char a3,
        __int64 a4)
{
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 result; // rax
  __int128 v13; // [rsp+40h] [rbp-20h]
  _BYTE v14[16]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF
  char v16; // [rsp+A0h] [rbp+40h] BYREF
  const WCHAR *v17; // [rsp+A8h] [rbp+48h] BYREF

  if ( (unsigned int)dword_180466348 > 3 && tlgKeywordOn((__int64)&dword_180466348, 65537LL) )
  {
    v15 = v8;
    v16 = a3;
    v17 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v9,
      (__int64)&unk_1803F8AA7,
      v10,
      v11,
      &v17,
      (__int64)&v16,
      (__int64)&v15);
  }
  LOBYTE(v13) = a3;
  *(_DWORD *)((char *)&v13 + 1) = 0;
  *(_WORD *)((char *)&v13 + 5) = 0;
  BYTE7(v13) = 0;
  *((_QWORD *)&v13 + 1) = a4 + GetTickCount64();
  result = std::map<std::wstring,Microsoft::Diagnostics::KillSwitchManager::KillState,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Try_emplace<std::wstring,>(
             a1,
             (__int64)v14,
             a2);
  *(_OWORD *)(*(_QWORD *)result + 64LL) = v13;
  return result;
}
