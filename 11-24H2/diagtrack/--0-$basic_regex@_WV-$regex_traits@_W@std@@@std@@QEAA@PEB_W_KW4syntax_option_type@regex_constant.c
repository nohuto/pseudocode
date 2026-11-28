/*
 * XREFs of ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800A3764
 * Callers:
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180327240 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180337A48 (-GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3050 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800A3284 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800A388C (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A38E0 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        _QWORD *a1,
        unsigned __int16 *a2,
        __int64 a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int16 *v10[4]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v11; // [rsp+40h] [rbp-49h] BYREF
  __int64 v12; // [rsp+50h] [rbp-39h]
  __int64 v13; // [rsp+58h] [rbp-31h]
  _QWORD *v14; // [rsp+60h] [rbp-29h]
  _QWORD *v15; // [rsp+68h] [rbp-21h]
  int v16; // [rsp+70h] [rbp-19h]
  _QWORD *v17; // [rsp+78h] [rbp-11h]
  int v18; // [rsp+80h] [rbp-9h]
  int v19; // [rsp+84h] [rbp-5h]
  _QWORD *v20; // [rsp+88h] [rbp-1h]
  int v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+A0h] [rbp+17h]
  _QWORD *v23; // [rsp+F8h] [rbp+6Fh]

  *a1 = 0LL;
  v6 = a1 + 1;
  std::regex_traits<wchar_t>::regex_traits<wchar_t>(a1 + 1);
  if ( !a2 )
  {
    std::_Xregex_error(13LL);
    __debugbreak();
    JUMPOUT(0x1800A3886LL);
  }
  v10[0] = a2;
  v10[1] = a2;
  v10[2] = &a2[a3];
  v10[3] = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v23 = operator new(0x30uLL);
  v23[1] = 20LL;
  v23[2] = 0LL;
  v23[3] = 0LL;
  *v23 = &std::_Root_node::`vftable';
  v23[4] = 0LL;
  v23[5] = 0LL;
  v14 = v23;
  v15 = v23;
  v16 = 256;
  v17 = v6;
  v18 = 256;
  v19 = 4;
  v20 = v6;
  v21 = 256;
  v22 = 142040571;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(v10);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile((__int64)v10);
  v8 = v7;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 44));
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  *a1 = v8;
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v11);
  return a1;
}
