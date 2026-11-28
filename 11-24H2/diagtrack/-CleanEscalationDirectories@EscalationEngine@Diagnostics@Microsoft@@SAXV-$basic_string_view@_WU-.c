/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180069D10
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027B2B8 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18006AE30 (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__int128 *a1)
{
  void *v2; // rax
  wchar_t *v3; // rdx
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v8[72]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v9[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v10; // [rsp+98h] [rbp-68h]
  __int64 v11; // [rsp+A0h] [rbp-60h]
  _BYTE Src[16]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v13; // [rsp+B8h] [rbp-48h]
  _QWORD v14[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v15; // [rsp+118h] [rbp+18h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"DiagTrack");
  v3 = L"Agent_";
  if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 )
    v3 = L"_";
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, v3);
  if ( *((_QWORD *)a1 + 1) )
  {
    v6 = *a1;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (void *)L"*");
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v9);
  v8[64] = 0;
  v14[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__CleanEscalationDirectories_EscalationEngine_Diagnostics_Microsoft__SAXV__basic_string_view__WU__char_traits__W_std___std___Z__NAEBVAutoFindFile___std__6B_;
  v15 = v14;
  v7[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
  v7[1] = v13;
  *(_QWORD *)&v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
  *((_QWORD *)&v6 + 1) = v10;
  ((void (__fastcall *)(__int128 *, _QWORD *, _QWORD *, _BYTE *))Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern)(
    &v6,
    v7,
    v14,
    v8);
  if ( v15 )
  {
    v4 = v14;
    LOBYTE(v4) = v15 != v14;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v4);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
    std::wstring::_Deallocate_for_capacity(v5, v9[0], v11);
  v10 = 0LL;
  v11 = 7LL;
  LOWORD(v9[0]) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
