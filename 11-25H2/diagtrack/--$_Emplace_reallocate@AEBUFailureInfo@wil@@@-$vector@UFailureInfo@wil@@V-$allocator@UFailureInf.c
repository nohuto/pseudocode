/*
 * XREFs of ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@AEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x180292E94
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_33_::_lambda_1___::NotifyFailure @ 0x180293080 (wil--details--ThreadFailureCallbackFn__Microsoft--Diagnostics--ScenarioXmlLoader--L_ea_180293080.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@AEAV?$allocator@UFailureInfo@wil@@@0@AEA_K@Z @ 0x180292DE8 (--$_Allocate_at_least_helper@V-$allocator@UFailureInfo@wil@@@std@@@std@@YAPEAUFailureInfo@wil@@A.c)
 *     ??$construct@UFailureInfo@wil@@AEBU12@@?$_Default_allocator_traits@V?$allocator@UFailureInfo@wil@@@std@@@std@@SAXAEAV?$allocator@UFailureInfo@wil@@@1@QEAUFailureInfo@wil@@AEBU34@@Z @ 0x180293018 (--$construct@UFailureInfo@wil@@AEBU12@@-$_Default_allocator_traits@V-$allocator@UFailureInfo@wil.c)
 */

char *__fastcall std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rsi
  char *v15; // r14
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  char *v21; // [rsp+58h] [rbp+10h] BYREF

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 152;
  v7 = 0x86BCA1AF286BCA1BuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v8 = 0x1AF286BCA1AF286LL;
  if ( v7 == 0x1AF286BCA1AF286LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0x86BCA1AF286BCA1BuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x1AF286BCA1AF286LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  v21 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<wil::FailureInfo>>(v10, (unsigned __int64 *)&v21);
  v14 = v12;
  v21 = v12;
  try
  {
    v15 = &v12[152 * v6];
    std::_Default_allocator_traits<std::allocator<wil::FailureInfo>>::construct<wil::FailureInfo,wil::FailureInfo const &>(
      v13,
      v15,
      a3);
    v16 = *(_BYTE **)(a1 + 8);
    v17 = *(_BYTE **)a1;
    v18 = v14;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v14, v17, (size_t)&a2[-*(_QWORD *)a1]);
      v18 = v15 + 152;
      v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[152 * v9];
    *(_QWORD *)(a1 + 16) = &v14[152 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(152 * v8));
    throw;
  }
  return result;
}
