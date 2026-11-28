/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_2_::operator() @ 0x18033AE84
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_2__bool_long_::_Do_call @ 0x18033DC80 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileIn_ea_18033DC80.c)
 * Callees:
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x180031A48 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180078D10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010ADB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_2_::operator()(
        __int64 *a1,
        int a2)
{
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  _WORD *v6; // rax
  __int128 v8; // [rsp+30h] [rbp-9h] BYREF
  __int128 v9; // [rsp+40h] [rbp+7h] BYREF
  __int16 Src[24]; // [rsp+50h] [rbp+17h] BYREF

  if ( a2 != -2147024891 )
    return 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query Directory failed: 0x", v3, v4);
  LOBYTE(v8) = 1;
  *(_DWORD *)((char *)&v8 + 2) = 0x10000;
  WORD3(v8) = 32;
  v9 = (unsigned __int64)v8;
  v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v9);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, 0x80070005);
  *(_QWORD *)&v8 = L"Error";
  *((_QWORD *)&v8 + 1) = 5LL;
  *(_QWORD *)&v9 = L"info";
  *((_QWORD *)&v9 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(*a1, &v9, &v8, (__int64)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return 1;
}
