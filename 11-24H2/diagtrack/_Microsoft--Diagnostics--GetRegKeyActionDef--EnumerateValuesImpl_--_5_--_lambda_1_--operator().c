/*
 * XREFs of _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_5_::_lambda_1_::operator() @ 0x180188024
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18002FBBC (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031300 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800318E8 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031D30 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180078D10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010C0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_5_::_lambda_1_::operator()(
        __int64 a1)
{
  unsigned int *v2; // rdi
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  _WORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __m128i *v15; // rax
  __int128 v16; // [rsp+28h] [rbp-39h] BYREF
  __m128i v17; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-19h] BYREF
  __int16 Src[24]; // [rsp+68h] [rbp+7h] BYREF

  v2 = *(unsigned int **)a1;
  if ( **(int **)a1 < 0 && *v2 != -2147024637 )
  {
    *(_QWORD *)&v16 = L"value";
    *((_QWORD *)&v16 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)(a1 + 8), (__int64)v18, &v16);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x", v3, v4);
    LOBYTE(v16) = 1;
    *(_DWORD *)((char *)&v16 + 2) = 0x10000;
    WORD3(v16) = 32;
    *((_QWORD *)&v16 + 1) = 0LL;
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, *v2);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(*(_QWORD *)(a1 + 16) + 168LL),
           L"Query value failed: 0x",
           v7,
           v8);
    LOBYTE(v16) = 1;
    *(_DWORD *)((char *)&v16 + 2) = 0x10000;
    WORD3(v16) = 32;
    *((_QWORD *)&v16 + 1) = 0LL;
    v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v9, (__int64)&v16);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, *v2);
    LOBYTE(v16) = 1;
    *(_DWORD *)((char *)&v16 + 2) = 0;
    WORD3(v16) = 32;
    *((_QWORD *)&v16 + 1) = 0LL;
    v12 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)&v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\r\n", v13, v14);
    v15 = (__m128i *)std::wstring::operator std::wstring_view((__int64)Src);
    *(_QWORD *)&v16 = L"error";
    *((_QWORD *)&v16 + 1) = 5LL;
    v17 = *v15;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 8), &v16, &v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v18);
  }
}
