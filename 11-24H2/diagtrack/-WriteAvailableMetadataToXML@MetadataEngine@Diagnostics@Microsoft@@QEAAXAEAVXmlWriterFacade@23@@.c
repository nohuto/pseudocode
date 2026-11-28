/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x18003191C
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180031384 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x180031A48 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x18008BB60 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+40h] [rbp-39h] BYREF
  __int128 v12; // [rsp+50h] [rbp-29h]
  __int128 v13; // [rsp+60h] [rbp-19h]
  __int128 v14; // [rsp+70h] [rbp-9h]
  __int128 v15; // [rsp+80h] [rbp+7h] BYREF
  __int128 v16; // [rsp+90h] [rbp+17h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+27h]
  __int64 v18; // [rsp+A8h] [rbp+2Fh]
  int v19; // [rsp+B0h] [rbp+37h]

  v4 = **((_QWORD **)this + 4);
  v10 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = v4 + 32;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 7LL;
    LOWORD(v16) = 0;
    v19 = 0;
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4 + 32);
    v7 = *(_QWORD *)(v5 + 16);
    *(_QWORD *)&v12 = v6;
    *((_QWORD *)&v12 + 1) = v7;
    v11 = v12;
    if ( (unsigned __int8)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(this, &v11, &v16) )
    {
      v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
      v9 = *(_QWORD *)(v5 + 16);
      *(_QWORD *)&v13 = v8;
      *((_QWORD *)&v13 + 1) = v9;
      *(_QWORD *)&v14 = L"metadata";
      *((_QWORD *)&v14 + 1) = 8LL;
      v11 = v13;
      v15 = v14;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a2, &v15, &v11, &v16);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v16);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v10);
    v4 = v10;
  }
}
