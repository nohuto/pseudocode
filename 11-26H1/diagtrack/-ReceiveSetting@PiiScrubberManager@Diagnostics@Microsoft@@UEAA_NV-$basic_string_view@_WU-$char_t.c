/*
 * XREFs of ?ReceiveSetting@PiiScrubberManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180105F30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180106EC8 (--$_Emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tset_t.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::PiiScrubberManager::ReceiveSetting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  const void *v6; // rdi
  unsigned __int64 v7; // rsi
  __int128 v8; // xmm1
  const char *v9; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a4[1] >= 0xFuLL && !(unsigned int)_o__wcsnicmp(*a4, L"PrivacyPattern.", 15LL) )
  {
    v6 = (const void *)(*a4 + 30LL);
    *a4 = v6;
    v7 = a4[1] - 15LL;
    a4[1] = v7;
    *(_QWORD *)&v15[0] = L".Regex";
    *((_QWORD *)&v15[0] + 1) = 6LL;
    v8 = *(_OWORD *)a4;
    if ( v7 >= 6 )
    {
      v14 = v15[0];
      *(_QWORD *)&v15[0] = v8 - 12 + 2 * v7;
      *((_QWORD *)&v15[0] + 1) = 6LL;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v15, &v14) )
      {
        if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 128LL) )
        {
          *(_QWORD *)&v15[0] = v6;
          WORD4(v15[0]) = 2 * (v7 - 6);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
            v11,
            (__int64)&unk_180421280,
            v12,
            v13,
            (__int64)v15);
        }
        try
        {
          memset(v15, 0, sizeof(v15));
          std::wstring::_Construct<1,wchar_t *>(v15, v6, v7 - 6);
          std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<std::wstring>(
            a1 + 104,
            &v14,
            v15);
          std::wstring::_Tidy_deallocate((__int64)v15);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x126,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\piiscrubbermanager.cpp",
            v9);
        }
      }
    }
  }
  return 0;
}
