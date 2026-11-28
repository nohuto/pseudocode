/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x180124064
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123BCC (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800236CC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x1800983F4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x180124170 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2)
{
  __int64 *v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 *v8; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v12[4]; // [rsp+70h] [rbp+7h] BYREF
  int v13; // [rsp+90h] [rbp+27h]

  v4 = (__int64 *)**((_QWORD **)this + 4);
  v8 = v4;
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = v4 + 4;
    std::wstring::wstring(v12);
    v13 = 0;
    v6 = v5;
    if ( v5[3] > 7uLL )
      v6 = (_QWORD *)*v5;
    v7 = v5 + 2;
    v9[0] = v6;
    v9[1] = v5[2];
    if ( Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)this, (__int64)v9, v12) )
    {
      if ( v5[3] > 7uLL )
        v5 = (_QWORD *)*v5;
      v10[0] = v5;
      v10[1] = *v7;
      v11[0] = L"metadata";
      v11[1] = std::_WChar_traits<wchar_t>::length((__int64)L"metadata");
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a2, v11, v10, v12);
    }
    std::wstring::_Tidy_deallocate((__int64)v12);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v8);
    v4 = v8;
  }
}
