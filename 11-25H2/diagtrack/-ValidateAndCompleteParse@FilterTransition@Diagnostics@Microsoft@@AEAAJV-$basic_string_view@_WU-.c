/*
 * XREFs of ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018AD68
 * Callers:
 *     ?ParseFromJson@FilterTransition@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@Z @ 0x1802A2DF0 (-ParseFromJson@FilterTransition@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A3AC0 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800742B0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800C0DCC (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1800C301C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterTransition::ValidateAndCompleteParse(__int64 a1, __int128 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 result; // rax
  __int128 v7; // xmm0
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rsi
  __int128 *v11; // rax
  __int64 v12; // r8
  __int16 v13; // cx
  __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int16 v16; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_QWORD *)a2 + 1) )
  {
    v4 = -2017123255;
    v5 = 1902LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)v4);
    return v4;
  }
  v7 = *a2;
  if ( *(_DWORD *)(a1 + 40) == 23 )
  {
    v8 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *((_QWORD *)a2 + 1), 0LL, 46);
    if ( v8 == -1LL || (v10 = v8 + 1, v8 + 1 >= v9) )
    {
      v4 = -2017123253;
      v5 = 1916LL;
      goto LABEL_3;
    }
    v11 = (__int128 *)std::wstring_view::substr((__int64 *)a2, v14, 0LL, v8);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 48), v11, v12);
    v7 = *(_OWORD *)std::wstring_view::substr((__int64 *)a2, v14, v10, 0xFFFFFFFFFFFFFFFFuLL);
  }
  *(_OWORD *)v14 = v7;
  if ( !Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v14, a1 + 88) )
  {
    v4 = -2017123253;
    v5 = 1924LL;
    goto LABEL_3;
  }
  v13 = *Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(&v16, (_QWORD *)(a1 + 88));
  result = 0LL;
  *(_WORD *)(a1 + 84) = v13;
  return result;
}
