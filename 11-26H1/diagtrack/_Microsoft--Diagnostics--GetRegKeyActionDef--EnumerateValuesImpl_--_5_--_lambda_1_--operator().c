/*
 * XREFs of _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_5_::_lambda_1_::operator() @ 0x1801EAAA4
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1801234BC (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B5A34 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180123438 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123B98 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801243A8 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl_::_5_::_lambda_1_::operator()(
        __int64 a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int16 *v4; // rax
  _WORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *v8; // rax
  _WORD *v9; // rax
  _WORD *v10; // rax
  __int16 *v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int128 v14; // [rsp+20h] [rbp-39h] BYREF
  __m128i v15; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h] BYREF
  __int16 Src[24]; // [rsp+60h] [rbp+7h] BYREF

  if ( **(int **)a1 < 0 && **(_DWORD **)a1 != -2147024637 )
  {
    *(_QWORD *)&v14 = L"value";
    *((_QWORD *)&v14 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"value");
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)(a1 + 8), (__int64)v16, &v14);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v4 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x", v2, v3);
    LOBYTE(v14) = 1;
    *(_DWORD *)((char *)&v14 + 2) = 0x10000;
    WORD3(v14) = 32;
    *((_QWORD *)&v14 + 1) = 0LL;
    v5 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v4, (__int64)&v14);
    Microsoft::Diagnostics::WideStringStream::operator<<(v5, **(_DWORD **)a1);
    v8 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(*(_QWORD *)(a1 + 16) + 168LL),
           L"Query value failed: 0x",
           v6,
           v7);
    LOBYTE(v14) = 1;
    *(_DWORD *)((char *)&v14 + 2) = 0x10000;
    WORD3(v14) = 32;
    *((_QWORD *)&v14 + 1) = 0LL;
    v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v8, (__int64)&v14);
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, **(_DWORD **)a1);
    LOBYTE(v14) = 1;
    *(_DWORD *)((char *)&v14 + 2) = 0;
    WORD3(v14) = 32;
    *((_QWORD *)&v14 + 1) = 0LL;
    v11 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v10, (__int64)&v14);
    Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"\r\n", v12, v13);
    v15 = *(__m128i *)std::wstring::operator std::wstring_view(Src, &v17);
    *(_QWORD *)&v14 = L"error";
    *((_QWORD *)&v14 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"error");
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 8), &v14, &v15);
    std::wstring::_Tidy_deallocate((__int64)Src);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v16);
  }
}
