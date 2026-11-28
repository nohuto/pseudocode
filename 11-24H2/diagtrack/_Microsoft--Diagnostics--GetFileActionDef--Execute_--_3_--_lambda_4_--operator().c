/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_4_::operator() @ 0x18031A2E4
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031A460 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18008B5E4 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18015636C (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_4_::operator()(
        __int64 a1,
        __int64 a2,
        char a3)
{
  unsigned int v6; // ebx
  BOOL *v7; // rbx
  DWORD v8; // edi
  int *v9; // rsi
  __int64 v10; // r10
  __int64 v11; // r11
  int v13[4]; // [rsp+60h] [rbp-69h] BYREF
  int v14[4]; // [rsp+70h] [rbp-59h] BYREF
  int v15[4]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v16[32]; // [rsp+C0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  if ( std::wstring::find_last_of(a2) == -1 )
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr(a2, (__int64)v16, 0LL);
    v7 = *(BOOL **)(a1 + 32);
    v8 = **(_DWORD **)(a1 + 24);
    v9 = *(int **)(a1 + 16);
    *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)a1);
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v16);
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a2);
    v6 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (__int64)v15,
           (__int128 *)v14,
           (__int128 *)v13,
           *(_QWORD *)(a1 + 8),
           a3,
           0x12Cu,
           v9,
           v8,
           1,
           v7,
           v11,
           v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  }
  return v6;
}
