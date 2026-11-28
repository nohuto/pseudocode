/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x1801FA474
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009F400 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A1738 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180180650 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x1800719B0 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180088B00 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(_BYTE *a1, __int64 *a2)
{
  __int64 v3; // rbx
  size_t v5; // rdx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _BYTE v10[32]; // [rsp+20h] [rbp-48h] BYREF

  *a1 = 0;
  v3 = *a2;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(*a2, 0LL);
  v5 = 6LL;
  if ( *(_QWORD *)(v3 + 16) < 6uLL )
    v5 = *(_QWORD *)(v3 + 16);
  if ( *(_QWORD *)(v3 + 24) > 7uLL )
    v3 = *(_QWORD *)v3;
  if ( !std::_Traits_compare<std::char_traits<wchar_t>>(
          (const wchar_t *)v3,
          v5,
          L"COUNT(",
          _mm_srli_si128(*(__m128i *)&off_1803976E8, 8).m128i_u64[0]) )
  {
    v6 = (__int64 *)*a2;
    v7 = *a2;
    if ( *(_QWORD *)(*a2 + 24) > 7uLL )
      v7 = *v6;
    if ( *(_WORD *)(v7 + 2 * v6[2] - 2) == 41 )
    {
      *a1 = 1;
      v8 = std::wstring::substr((_QWORD *)*a2, (__int64)v10, 6uLL, *(_QWORD *)(*a2 + 16) - 7LL);
      std::wstring::operator=(*a2, v8);
      std::wstring::_Tidy_deallocate((__int64)v10);
    }
  }
  return a1;
}
