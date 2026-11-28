/*
 * XREFs of ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x180031A48
 * Callers:
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x18003191C (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180323184 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180327300 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_2_::operator() @ 0x18033AE84 (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileInfoMatchingQuery_--_2_--_lambda_2_--ope.c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x18033C63C (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18033CEB0 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18033CEB0.c)
 * Callees:
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031C14 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031D30 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180031D80 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-61h] BYREF
  __int128 v13; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v15; // [rsp+58h] [rbp-29h] BYREF
  __int128 v16; // [rsp+68h] [rbp-19h]
  _BYTE Src[16]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v18; // [rsp+88h] [rbp+7h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4);
  v9 = *(_QWORD *)(a4 + 16);
  *(_QWORD *)&v12 = v8;
  *((_QWORD *)&v12 + 1) = v9;
  v13 = v12;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  v13 = *a2;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v14, a1 + 64, &v13);
  *(_QWORD *)&v12 = L"name";
  *((_QWORD *)&v12 + 1) = 4LL;
  v13 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v14, &v12, &v13);
  v15 = 0LL;
  v16 = 0LL;
  v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
  std::wstring::_Construct<2,wchar_t const *>(&v15, v10, v18);
  *(_QWORD *)&v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v15);
  *((_QWORD *)&v12 + 1) = v16;
  *(_QWORD *)&v13 = L"value";
  *((_QWORD *)&v13 + 1) = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v14, &v13, &v12);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v15) )
    std::wstring::_Deallocate_for_capacity(v11, v15, *((_QWORD *)&v16 + 1));
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
