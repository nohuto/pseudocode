/*
 * XREFs of ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018E984
 * Callers:
 *     ?ParseFromJson@FilterTransition@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@Z @ 0x1801C5B80 (-ParseFromJson@FilterTransition@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802D7DA0 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ValidateAndCompleteParse(__int64 a1, __int128 *a2)
{
  __int128 v4; // xmm0
  __int16 v5; // cx
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbp
  __int128 *v11; // rax
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int16 v14; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 1) )
  {
    v4 = *a2;
    if ( *(_DWORD *)(a1 + 40) == 23 )
    {
      v9 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *((_QWORD *)a2 + 1), 0LL, 0x2Eu);
      if ( v9 == -1LL || (v10 = v9 + 1, v9 + 1 >= *((_QWORD *)a2 + 1)) )
      {
        v7 = -2017123253;
        v8 = 1896LL;
        goto LABEL_6;
      }
      v11 = (__int128 *)std::wstring_view::substr((__int64 *)a2, v12, 0LL, v9);
      std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 48), v11);
      v4 = *(_OWORD *)std::wstring_view::substr((__int64 *)a2, v12, v10, 0xFFFFFFFFFFFFFFFFuLL);
    }
    *(_OWORD *)v12 = v4;
    if ( Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v12, a1 + 88) )
    {
      v5 = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v14, a1 + 88);
      result = 0LL;
      *(_WORD *)(a1 + 84) = v5;
      return result;
    }
    v7 = -2017123253;
    v8 = 1904LL;
  }
  else
  {
    v7 = -2017123255;
    v8 = 1882LL;
  }
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
    (const char *)v7);
  return v7;
}
