/*
 * XREFs of ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180071B80
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801493E0 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180004DBC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180070E24 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x180071F04 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180071FF4 (--$_Find@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180099BAC (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_UNKNOWN **__fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties(__int64 a1, _QWORD *a2)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rsi
  _UNKNOWN **v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // r14d
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // r14d
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // r14d
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // [rsp+28h] [rbp-59h]
  __int64 v28; // [rsp+28h] [rbp-59h]
  const WCHAR *v29; // [rsp+38h] [rbp-49h] BYREF
  const WCHAR *v30; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v31[2]; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-29h]
  __int64 v33; // [rsp+60h] [rbp-21h]
  _QWORD v34[4]; // [rsp+68h] [rbp-19h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh] BYREF

  result = &retaddr;
  v4 = *(_QWORD *)(a1 + 1424);
  v5 = *(_QWORD *)(a1 + 1432);
  if ( v4 != v5 )
  {
    v6 = v4 + 32;
    do
    {
      if ( !*(_BYTE *)(v6 + 32) )
      {
        result = (_UNKNOWN **)std::wstring::find(v6, L".", 0LL);
        v7 = result;
        if ( result != (_UNKNOWN **)-1LL )
        {
          std::wstring::substr(v6, v34, 0LL, result, v27);
          Microsoft::Diagnostics::Utils::String::ToLowercase((unsigned __int16 *)v34);
          std::wstring::substr(v6, v31, (char *)v7 + 1, -1LL, v28);
          v10 = std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::_Find<std::wstring>(
                  a2,
                  v34);
          if ( v10 != *a2 )
          {
            v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v31);
            v12 = v32;
            v13 = 14LL;
            if ( v32 <= 0xE )
              v13 = v32;
            if ( !(unsigned int)_o__wcsnicmp(v11, L"EncodedProfile", v13)
              && v12 == _mm_srli_si128(*(__m128i *)&off_180383200, 8).m128i_u32[0] )
            {
              std::wstring::operator=((void *)(v10 + 72));
              goto LABEL_29;
            }
            v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v31);
            v15 = v32;
            v16 = 19LL;
            if ( v32 <= 0x13 )
              v16 = v32;
            if ( !(unsigned int)_o__wcsnicmp(v14, L"MaxDurationFiletime", v16)
              && v15 == _mm_srli_si128(*(__m128i *)&off_180383210, 8).m128i_u32[0] )
            {
              *(_QWORD *)(v10 + 104) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v4);
              goto LABEL_29;
            }
            v17 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v31);
            v18 = v32;
            v19 = 11LL;
            if ( v32 <= 0xB )
              v19 = v32;
            if ( !(unsigned int)_o__wcsnicmp(v17, L"IsExclusive", v19)
              && v18 == _mm_srli_si128(*(__m128i *)&off_180383230, 8).m128i_u32[0] )
            {
              *(_BYTE *)(v10 + 112) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v4) != 0;
              goto LABEL_29;
            }
            v20 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v31);
            v21 = v32;
            v22 = 12LL;
            if ( v32 <= 0xC )
              v22 = v32;
            if ( (unsigned int)_o__wcsnicmp(v20, L"IsAutoLogger", v22)
              || v21 != _mm_srli_si128(*(__m128i *)&off_180383220, 8).m128i_u32[0] )
            {
              if ( (unsigned int)dword_180466348 > 2 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 576LL) )
              {
                v30 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
                v29 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                  (__int64)&dword_180466348,
                  (__int64)&unk_180409F85,
                  v23,
                  v24,
                  &v29,
                  &v30);
              }
            }
            else
            {
              *(_BYTE *)(v10 + 113) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v4) != 0;
LABEL_29:
              *(_BYTE *)(v6 + 32) = 1;
            }
          }
          if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v31) )
            std::wstring::_Deallocate_for_capacity(v25, v31[0], v33);
          v32 = 0LL;
          v33 = 7LL;
          LOWORD(v31[0]) = 0;
          result = (_UNKNOWN **)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v34);
          if ( (_BYTE)result )
            result = (_UNKNOWN **)std::wstring::_Deallocate_for_capacity(v26, v34[0], v34[3]);
          goto LABEL_37;
        }
        if ( (unsigned int)dword_180466348 > 2 )
        {
          result = (_UNKNOWN **)tlgKeywordOn(&dword_180466348, 576LL);
          if ( (_BYTE)result )
          {
            v29 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
            v30 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
            result = (_UNKNOWN **)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
                                    (__int64)&dword_180466348,
                                    (__int64)&unk_180409FE7,
                                    v8,
                                    v9,
                                    &v30,
                                    &v29);
          }
        }
      }
LABEL_37:
      v4 += 72LL;
      v6 += 72LL;
    }
    while ( v4 != v5 );
  }
  return result;
}
