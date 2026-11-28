/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180052370
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F1030 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180051B4C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180051C6C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__int64 a1)
{
  void *v2; // rax
  wchar_t *v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[72]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v11[4]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD Src[7]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v13[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+118h] [rbp+18h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v2 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"DiagTrack");
  v3 = L"Agent_";
  if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 )
    v3 = L"_";
  Microsoft::Diagnostics::WideStringStream::operator<<(v2, v3);
  if ( *(_QWORD *)(a1 + 8) )
  {
    v8 = *(_OWORD *)a1;
    Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, (void *)L"*");
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((WCHAR *)v11);
  v10[64] = 0;
  v13[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__CleanEscalationDirectories_EscalationEngine_Diagnostics_Microsoft__SAXV__basic_string_view__WU__char_traits__W_std___std___Z__NAEBVAutoFindFile___std__6B_;
  v14 = v13;
  v4 = Src;
  if ( Src[3] > 7uLL )
    v4 = (_QWORD *)Src[0];
  v5 = v11;
  if ( v11[3] > 7uLL )
    v5 = (_QWORD *)v11[0];
  *(_QWORD *)&v9 = v4;
  *((_QWORD *)&v9 + 1) = Src[2];
  *(_QWORD *)&v8 = v5;
  *((_QWORD *)&v8 + 1) = v11[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v8, &v9, (__int64)v13, (__int64)v10);
  if ( v14 )
  {
    v6 = v13;
    LOBYTE(v6) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v6);
  }
  std::wstring::_Tidy_deallocate(v11);
  return std::wstring::_Tidy_deallocate(Src);
}
