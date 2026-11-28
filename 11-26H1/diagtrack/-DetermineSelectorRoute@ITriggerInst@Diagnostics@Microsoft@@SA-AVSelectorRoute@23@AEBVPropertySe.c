/*
 * XREFs of ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009F400 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A1738 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F8A68 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800F8D54 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBCA0 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x180181714 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018E984 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18019C1D4 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(_WORD *a1, __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx

  v2 = *(_QWORD **)a2;
  if ( *(_QWORD *)(a2 + 8) - *(_QWORD *)a2 != 40LL )
    goto LABEL_2;
  v5 = *(_QWORD **)a2;
  if ( v2[3] > 7uLL )
    v5 = (_QWORD *)*v2;
  v6 = v2[2];
  v7 = std::_WChar_traits<wchar_t>::length(L"_pid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v8, v7) )
  {
    *a1 = 1;
    return a1;
  }
  v9 = std::_WChar_traits<wchar_t>::length(L"_tid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v10, v9) )
  {
    *a1 = 2;
    return a1;
  }
  v11 = std::_WChar_traits<wchar_t>::length(L"_aid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v12, v11) )
  {
    *a1 = 3;
    return a1;
  }
  v13 = std::_WChar_traits<wchar_t>::length(L"_opcode");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v14, v13) )
  {
    *a1 = 4;
    return a1;
  }
  v15 = std::_WChar_traits<wchar_t>::length(L"_timestamp");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v16, v15) )
  {
    *a1 = 5;
    return a1;
  }
  v17 = std::_WChar_traits<wchar_t>::length(L"_appid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v18, v17) )
  {
    *a1 = 6;
    return a1;
  }
  v19 = std::_WChar_traits<wchar_t>::length(L"_appver");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v20, v19) )
  {
    *a1 = 7;
    return a1;
  }
  v21 = std::_WChar_traits<wchar_t>::length(L"_cpid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v22, v21) )
  {
    *a1 = 8;
    return a1;
  }
  v23 = std::_WChar_traits<wchar_t>::length(L"_eventname");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v24, v23) )
  {
    *a1 = 9;
    return a1;
  }
  v25 = std::_WChar_traits<wchar_t>::length(L"_containerid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v26, v25) )
  {
    *a1 = 10;
    return a1;
  }
  v27 = std::_WChar_traits<wchar_t>::length(L"_containertype");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v28, v27) )
  {
    *a1 = 11;
    return a1;
  }
  v29 = std::_WChar_traits<wchar_t>::length(L"_sid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v30, v29) )
  {
    *a1 = 12;
    return a1;
  }
  v31 = std::_WChar_traits<wchar_t>::length(L"_bootid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v32, v31) )
  {
    *a1 = 13;
    return a1;
  }
  v33 = std::_WChar_traits<wchar_t>::length(L"_appsessionid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v34, v33) )
  {
    *a1 = 14;
    return a1;
  }
  v35 = std::_WChar_traits<wchar_t>::length(L"_shellid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v36, v35) )
  {
    *a1 = 15;
    return a1;
  }
  v37 = std::_WChar_traits<wchar_t>::length(L"_raid");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v38, v37) )
  {
    *a1 = 16;
    return a1;
  }
  v39 = std::_WChar_traits<wchar_t>::length(L"_cv");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v5, v6, v40, v39) )
    *a1 = 17;
  else
LABEL_2:
    *a1 = 0;
  return a1;
}
