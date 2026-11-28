/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180193B34
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180148B28 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DD0D0 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18007AF3C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        const void **a1,
        const void **a2,
        __int128 *a3)
{
  __int128 *v5; // rcx
  __int128 *v6; // rax
  _QWORD *v7; // rdx
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+20h] [rbp-118h] BYREF
  __int128 v11; // [rsp+30h] [rbp-108h] BYREF
  __int128 v12; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v13[72]; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v14; // [rsp+98h] [rbp-A0h] BYREF
  __int128 v15; // [rsp+A8h] [rbp-90h]
  __int128 v16; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-70h]
  unsigned __int64 v18; // [rsp+D0h] [rbp-68h]
  _QWORD v19[7]; // [rsp+E0h] [rbp-58h] BYREF
  _QWORD *v20; // [rsp+118h] [rbp-20h]

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v16, *a1, _mm_srli_si128(*(__m128i *)a1, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v16, 1, 0LL);
  v14 = 0LL;
  v15 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v14, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v14, 1, 0LL);
  v5 = &v14;
  if ( *((_QWORD *)&v15 + 1) > 7uLL )
    v5 = (__int128 *)v14;
  if ( *((_WORD *)v5 + v15 - 1) != 92 )
    std::wstring::push_back(&v14, 92);
  v10 = 0;
  v13[64] = 0;
  v19[0] = ___7___Func_impl_no_alloc_V_lambda_1___2__MoveAllFilesWithPattern_FileSystem_Utils_Diagnostics_Microsoft__SAJV__basic_string_view__WU__char_traits__W_std___std__00_Z__NAEBVAutoFindFile___std__6B_;
  v19[1] = &v14;
  v19[2] = &v10;
  v19[3] = &v16;
  v19[4] = a3;
  v20 = v19;
  v6 = &v16;
  if ( v18 > 7 )
    v6 = (__int128 *)v16;
  v12 = *a3;
  *(_QWORD *)&v11 = v6;
  *((_QWORD *)&v11 + 1) = v17;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v11, &v12, (__int64)v19, (__int64)v13);
  if ( v20 )
  {
    v7 = v19;
    LOBYTE(v7) = v20 != v19;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v7);
  }
  v8 = v10;
  std::wstring::_Tidy_deallocate((__int64)&v14);
  std::wstring::_Tidy_deallocate((__int64)&v16);
  return v8;
}
