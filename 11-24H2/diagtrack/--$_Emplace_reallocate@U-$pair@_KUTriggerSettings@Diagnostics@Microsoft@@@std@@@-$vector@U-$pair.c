/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x180128E50
 * Callers:
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x180188A24 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 * Callees:
 *     ??$construct@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x180050B58 (--$construct@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@-$_Default_allocator_t.c)
 *     ?_Change_array@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180128F94 (-_Change_array@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3E28 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_reallocate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r15
  void *v16; // rax
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8
  __int64 result; // rax
  char *v22; // [rsp+58h] [rbp+10h] BYREF

  v6 = (a2 - (_BYTE *)*a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  v22 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(v10, &v22);
  v13 = v12;
  v22 = v12;
  try
  {
    v14 = 5 * v6;
    v15 = (__int64)&v12[40 * v6];
    std::_Default_allocator_traits<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::construct<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v14,
      v15,
      a3);
    v17 = a1[1];
    v18 = *a1;
    v19 = v16;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v16, v18, a2 - (_BYTE *)*a1);
      v19 = (void *)(v15 + 40);
      v20 = (_BYTE *)a1[1] - a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(a1, v13, v9, v8);
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(40 * v8));
    throw;
  }
  return result;
}
