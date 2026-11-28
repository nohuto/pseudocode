/*
 * XREFs of ?ValidateAndCompleteParse@FilterFunction@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801948C8
 * Callers:
 *     ?ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@Z @ 0x1801DB240 (-ParseFromJson@FilterFunction@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@st.c)
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802D7900 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterFunction::ValidateAndCompleteParse(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v6; // rax
  _QWORD *v7; // rbx
  __int128 *v8; // rdx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rbp
  __int128 *v11; // rax
  __int128 *v12; // rax
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  __int64 *v15; // r14
  unsigned __int64 v16; // rbp
  __int64 v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rbp
  __int64 v20; // r8
  __int64 v21; // rbp
  _QWORD v22[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a2 + 8);
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x417,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C52447LL);
    return 2277844039LL;
  }
  v6 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 0x2Eu);
  if ( v6 == -1LL )
  {
    v7 = (_QWORD *)(a1 + 224);
    v8 = (__int128 *)a2;
    v9 = (_QWORD *)(a1 + 224);
  }
  else
  {
    v10 = v6 + 1;
    if ( v6 + 1 >= v2 )
      return 2277838928LL;
    v11 = (__int128 *)std::wstring_view::substr((__int64 *)a2, v22, 0LL, v6);
    v7 = (_QWORD *)(a1 + 224);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 224), v11);
    v12 = (__int128 *)std::wstring_view::substr((__int64 *)a2, v22, v10, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = (_QWORD *)(a1 + 256);
    v8 = v12;
  }
  std::wstring::assign<std::wstring_view,0>(v9, v8);
  v13 = 7LL;
  v14 = v7;
  if ( v7[3] > 7uLL )
    v14 = (_QWORD *)*v7;
  v15 = v7 + 2;
  v16 = v7[2];
  v17 = 8LL;
  if ( v16 <= 8 )
    v17 = v7[2];
  if ( (unsigned int)_o__wcsnicmp(v14, L"registry", v17) || (_DWORD)v16 != 8 )
  {
    v18 = v7;
    if ( v7[3] > 7uLL )
      v18 = (_QWORD *)*v7;
    v19 = *v15;
    v20 = 4LL;
    if ( (unsigned __int64)*v15 <= 4 )
      v20 = *v15;
    if ( (unsigned int)_o__wcsnicmp(v18, L"file", v20) || (_DWORD)v19 != 4 )
    {
      if ( v7[3] > 7uLL )
        v7 = (_QWORD *)*v7;
      v21 = *v15;
      if ( (unsigned __int64)*v15 <= 7 )
        v13 = *v15;
      if ( (unsigned int)_o__wcsnicmp(v7, L"service", v13) || (_DWORD)v21 != 7 )
        *(_DWORD *)(a1 + 40) = 27;
      else
        *(_DWORD *)(a1 + 40) = 25;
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
