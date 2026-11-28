/*
 * XREFs of ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18005122C
 * Callers:
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180051084 (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014ADB4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AA7C8 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801E8070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator() @ 0x1802B72D0 (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_3_--_lambda_1_--operator().c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1802E0870 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802E0F70 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(__m128i *a1, __int128 *a2)
{
  __int128 *v3; // rax
  _QWORD *v4; // rdx
  wil *v5; // rcx
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v8; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v9[72]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v10; // [rsp+88h] [rbp-80h] BYREF
  __int64 v11; // [rsp+98h] [rbp-70h]
  unsigned __int64 v12; // [rsp+A0h] [rbp-68h]
  _QWORD v13[7]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+E8h] [rbp-20h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v10, a1->m128i_i64[0], _mm_srli_si128(*a1, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v10, 1, 0LL);
  v9[64] = 0;
  v13[0] = ___7___Func_impl_no_alloc_V_lambda_1___2__DeleteAllFilesWithPattern_FileSystem_Utils_Diagnostics_Microsoft__SAJV__basic_string_view__WU__char_traits__W_std___std__0_Z__NAEBVAutoFindFile___std__6B_;
  v14 = v13;
  v3 = &v10;
  if ( v12 > 7 )
    v3 = (__int128 *)v10;
  try
  {
    v8 = *a2;
    v7[0] = v3;
    v7[1] = v11;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v7, &v8, v13, v9);
    if ( v14 )
    {
      v4 = v13;
      LOBYTE(v4) = v14 != v13;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v4);
    }
    std::wstring::_Tidy_deallocate(&v10);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v7[0]) = wil::ResultFromCaughtException(v5);
    std::wstring::_Tidy_deallocate(&v10);
    return LODWORD(v7[0]);
  }
  return result;
}
