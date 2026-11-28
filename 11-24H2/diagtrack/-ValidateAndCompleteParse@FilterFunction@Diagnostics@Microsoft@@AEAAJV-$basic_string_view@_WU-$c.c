/*
 * XREFs of ?ValidateAndCompleteParse@FilterFunction@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801464D4
 * Callers:
 *     ?ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@Z @ 0x1802A45F0 (-ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@st.c)
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A51E0 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800742B0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ValidateAndCompleteParse(__int64 a1, __int64 a2)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // r10
  __int64 v8; // rsi
  __int128 *v9; // rdx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rbp
  __int128 *v12; // rax
  __int64 v13; // r8
  __int128 *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  __int64 v23; // r8
  _QWORD v24[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x428,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52447LL);
    return 2277844039LL;
  }
  v5 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  if ( v5 == -1LL )
  {
    v8 = a1 + 176;
    v9 = (__int128 *)a2;
    v10 = (_QWORD *)(a1 + 176);
  }
  else
  {
    v11 = v5 + 1;
    if ( v5 + 1 >= v7 )
      return 2277838928LL;
    v12 = (__int128 *)std::wstring_view::substr((__int64 *)a2, v24, 0LL, v5);
    v8 = a1 + 176;
    std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 176), v12, v13);
    v14 = (__int128 *)std::wstring_view::substr((__int64 *)a2, v24, v11, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = (_QWORD *)(a1 + 208);
    v9 = v14;
  }
  std::wstring::assign<std::wstring_view,0>(v10, v9, v6);
  v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
  v16 = *(_QWORD *)(v8 + 16);
  v17 = 8LL;
  if ( v16 <= 8 )
    v17 = *(_QWORD *)(v8 + 16);
  if ( (unsigned int)_o__wcsnicmp(v15, L"registry", v17)
    || (_DWORD)v16 != _mm_srli_si128(*(__m128i *)&off_180382960, 8).m128i_u32[0] )
  {
    v18 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    v19 = *(_QWORD *)(v8 + 16);
    v20 = 4LL;
    if ( v19 <= 4 )
      v20 = *(_QWORD *)(v8 + 16);
    if ( (unsigned int)_o__wcsnicmp(v18, L"file", v20)
      || (_DWORD)v19 != _mm_srli_si128(*(__m128i *)&off_1803829A0, 8).m128i_u32[0] )
    {
      v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
      v22 = *(_QWORD *)(v8 + 16);
      v23 = 7LL;
      if ( v22 <= 7 )
        v23 = *(_QWORD *)(v8 + 16);
      if ( (unsigned int)_o__wcsnicmp(v21, L"service", v23)
        || (_DWORD)v22 != _mm_srli_si128(*(__m128i *)&off_1803829B0, 8).m128i_u32[0] )
      {
        *(_DWORD *)(a1 + 40) = 27;
      }
      else
      {
        *(_DWORD *)(a1 + 40) = 25;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 40) = 24;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 40) = 26;
  }
  return 0LL;
}
