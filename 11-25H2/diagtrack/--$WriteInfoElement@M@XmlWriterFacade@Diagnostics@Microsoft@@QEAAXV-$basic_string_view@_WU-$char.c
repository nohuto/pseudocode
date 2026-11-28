/*
 * XREFs of ??$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBM_N@Z @ 0x1803145A4
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180314C48 (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800318E8 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031C14 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031D30 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E78E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180314BB4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<float>(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int128 v8; // [rsp+20h] [rbp-71h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-61h] BYREF
  __int128 v10; // [rsp+40h] [rbp-51h] BYREF
  _BYTE Src[48]; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v12[4]; // [rsp+90h] [rbp-1h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src);
  v8 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v9, &v8);
  *(_QWORD *)&v8 = L"name";
  *((_QWORD *)&v8 + 1) = 4LL;
  v10 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString((__int64)v9, &v8, &v10);
  v6 = Microsoft::Diagnostics::WideStringStream::str((__int64)Src, v12);
  v7 = std::wstring::operator std::wstring_view((__int64)v6);
  *(_QWORD *)&v8 = L"value";
  *((_QWORD *)&v8 + 1) = 5LL;
  v10 = *(_OWORD *)v7;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString((__int64)v9, &v8, &v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
