/*
 * XREFs of _Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_3_::_lambda_1_::operator() @ 0x18034DA38
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18034DF60 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B5A34 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180123438 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18015AD60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl_::_3_::_lambda_1_::operator()(
        __int64 a1)
{
  unsigned int *result; // rax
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
  __int128 v15; // [rsp+20h] [rbp-29h] BYREF
  __m128i v16; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+40h] [rbp-9h] BYREF
  __int16 Src[24]; // [rsp+50h] [rbp+7h] BYREF

  result = *(unsigned int **)a1;
  if ( **(int **)a1 < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x", v3, v4);
    LOBYTE(v15) = 1;
    *(_DWORD *)((char *)&v15 + 2) = 0x10000;
    WORD3(v15) = 32;
    *((_QWORD *)&v15 + 1) = 0LL;
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v15);
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, **(_DWORD **)a1);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(*(_QWORD *)(a1 + 8) + 168LL),
           L"Query value failed: 0x",
           v7,
           v8);
    LOBYTE(v15) = 1;
    *(_DWORD *)((char *)&v15 + 2) = 0x10000;
    WORD3(v15) = 32;
    *((_QWORD *)&v15 + 1) = 0LL;
    v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v9, (__int64)&v15);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, **(_DWORD **)a1);
    LOBYTE(v15) = 1;
    *(_DWORD *)((char *)&v15 + 2) = 0;
    WORD3(v15) = 32;
    *((_QWORD *)&v15 + 1) = 0LL;
    v12 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)&v15);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\r\n", v13, v14);
    v16 = *(__m128i *)std::wstring::operator std::wstring_view(Src, &v17);
    *(_QWORD *)&v15 = L"error";
    *((_QWORD *)&v15 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"error");
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 16), &v15, &v16);
    return (unsigned int *)std::wstring::_Tidy_deallocate((__int64)Src);
  }
  return result;
}
