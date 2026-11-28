/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_4_::operator() @ 0x1803331F4
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180090BF0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180097F04 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18013F9D0 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_4_::operator()(
        __int64 a1,
        _QWORD *a2,
        char a3)
{
  __int64 last_of; // rax
  unsigned int v7; // ebx
  DWORD v8; // r8d
  int v10[4]; // [rsp+60h] [rbp-49h] BYREF
  int v11[4]; // [rsp+70h] [rbp-39h] BYREF
  int v12[4]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v13; // [rsp+90h] [rbp-19h] BYREF
  __int64 v14; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+7h] BYREF
  _QWORD v16[4]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  last_of = std::wstring::find_last_of(a2, 0x5Cu);
  if ( last_of == -1 )
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr(a2, (__int64)v16, 0LL, last_of + 1);
    *(_OWORD *)v10 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD **)a1, &v13);
    *(_OWORD *)v11 = *(_OWORD *)std::wstring::operator std::wstring_view(v16, &v14);
    *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, &v15);
    v7 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (__int64)v12,
           (__int128 *)v11,
           (__int128 *)v10,
           *(_QWORD *)(a1 + 8),
           a3,
           0x12Cu,
           *(int **)(a1 + 16),
           v8,
           1,
           *(BOOL **)(a1 + 32),
           *(_QWORD *)(a1 + 40),
           *(_QWORD *)(a1 + 48));
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  return v7;
}
