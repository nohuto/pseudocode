/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801511C4
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800CC6C4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AA4F0 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180072E0C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800FDFFC (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        const void **a1,
        const void **a2,
        __int128 *a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v11; // [rsp+20h] [rbp-128h] BYREF
  __int128 v12; // [rsp+30h] [rbp-118h] BYREF
  __int128 v13; // [rsp+40h] [rbp-108h] BYREF
  _BYTE v14[72]; // [rsp+50h] [rbp-F8h] BYREF
  __int128 v15; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-A0h]
  __int64 v17; // [rsp+B0h] [rbp-98h]
  __int128 v18; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-80h]
  __int64 v20; // [rsp+D0h] [rbp-78h]
  _QWORD v21[7]; // [rsp+E0h] [rbp-68h] BYREF
  _QWORD *v22; // [rsp+118h] [rbp-30h]

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v18, *a1, _mm_srli_si128(*(__m128i *)a1, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v18, 1, 0LL);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v15, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v15, 1, 0LL);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v15);
  if ( *(_WORD *)(v5 + 2 * v16 - 2) != 92 )
    std::wstring::push_back(&v15);
  v11 = 0;
  v14[64] = 0;
  v21[0] = ___7___Func_impl_no_alloc_V_lambda_1___2__MoveAllFilesWithPattern_FileSystem_Utils_Diagnostics_Microsoft__SAJV__basic_string_view__WU__char_traits__W_std___std__00_Z__NAEBVAutoFindFile___std__6B_;
  v21[1] = &v15;
  v21[2] = &v11;
  v21[3] = &v18;
  v21[4] = a3;
  v22 = v21;
  *(_QWORD *)&v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v18);
  *((_QWORD *)&v12 + 1) = v19;
  v13 = *a3;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v12, &v13, (__int64)v21, (__int64)v14);
  if ( v22 )
  {
    v6 = v21;
    LOBYTE(v6) = v22 != v21;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v22 + 32LL))(v22, v6);
  }
  v7 = v11;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v15) )
    std::wstring::_Deallocate_for_capacity(v8, v15, v17);
  v16 = 0LL;
  v17 = 7LL;
  LOWORD(v15) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v18) )
    std::wstring::_Deallocate_for_capacity(v9, v18, v20);
  return v7;
}
