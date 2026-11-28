/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4_::operator() @ 0x18026FA94
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4__bool_AutoFindFile_const_&_::_Do_call @ 0x180275210 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFi_ea_180275210.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180061E24 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E7908 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014D2A8 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_42_::_lambda_4_::operator()(
        __int64 a1,
        __int64 a2)
{
  _OWORD *FullFilePath; // rax
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 v6; // r8
  const char *v7; // r9
  __int16 *appended; // rbx
  __int64 FileName; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rax
  const WCHAR *v13; // rbx
  _OWORD *v14; // rax
  const WCHAR *v15; // rax
  BOOL v16; // ebx
  const char *v17; // r9
  _DWORD *v18; // rax
  _OWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  _OWORD *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  __int128 v32; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v33[2]; // [rsp+40h] [rbp-39h] BYREF
  _OWORD v34[2]; // [rsp+60h] [rbp-19h] BYREF
  __int16 Src[24]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v34);
  v32 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)FullFilePath);
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       *(_QWORD *)a1,
                                       &v32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v32 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)(a1 + 8));
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v32, v6, v7);
    FileName = AutoFindFile::getFileName(a2, (__int64)v33);
    v32 = *(_OWORD *)std::wstring::operator std::wstring_view(FileName);
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, &v32, v10, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    v12 = Microsoft::Diagnostics::WideStringStream::str((__int64)Src, v34);
    v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    v14 = AutoFindFile::getFullFilePath(a2, v33);
    v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
    v16 = CopyFileW(v15, v13, 0);
    if ( !v16 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF1B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
    if ( v16 )
    {
      v18 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v19 = AutoFindFile::getFullFilePath(a2, v33);
      v32 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v19);
      v22 = Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)(a1 + 24), &v32, v20, v21);
      Microsoft::Diagnostics::WideStringStream::operator<<(v22, L";", v23, v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
      LOBYTE(v32) = 1;
      DWORD1(v32) = 6;
      **(_QWORD **)(a1 + 32) = v32;
      v18 = *(_DWORD **)(a1 + 40);
    }
    ++*v18;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
  else
  {
    v25 = AutoFindFile::getFullFilePath(a2, v33);
    v32 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v25);
    v28 = Microsoft::Diagnostics::WideStringStream::AppendString(*(__int16 **)(a1 + 48), &v32, v26, v27);
    Microsoft::Diagnostics::WideStringStream::operator<<(v28, L";", v29, v30);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
    LOBYTE(v32) = 1;
    DWORD1(v32) = 5;
    **(_QWORD **)(a1 + 32) = v32;
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
