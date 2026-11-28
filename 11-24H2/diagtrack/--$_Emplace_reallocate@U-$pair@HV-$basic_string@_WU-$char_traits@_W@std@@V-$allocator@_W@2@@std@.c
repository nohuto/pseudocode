/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@QEAU21@$$QEAU?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x1802ACC4C
 * Callers:
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802AE4D4 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@AEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x180191568 (--$_Allocate_at_least_helper@V-$allocator@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Dia.c)
 *     ??$_Uninitialized_move@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@YAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@0@@Z @ 0x1802AD16C (--$_Uninitialized_move@PEAU-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$construct@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@U?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@1@QEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@$$QEAU?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x1802AD234 (--$construct@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1802AD234.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x1802AF578 (-_Calculate_growth@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?_Change_array@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@2@_K1@Z @ 0x1802AF5C0 (-_Change_array@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Emplace_reallocate<std::pair<int,std::wstring>,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  __int64 v9; // r12
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  _QWORD *v16; // r8
  __int64 v17; // rcx
  _QWORD *result; // rax
  __int64 v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+28h] [rbp-40h]
  __int64 v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v6 = (a2 - *a1) / 48;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x555555555555555LL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Calculate_growth(a1, v7 + 1);
  v22 = v9;
  v11 = std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>(
          v10,
          (unsigned __int64 *)&v22);
  v13 = v11;
  v14 = &v11[6 * v6];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>::construct<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>,std::pair<int,std::wstring>,unsigned __int64 &>(
      v12,
      v14,
      v23,
      v24,
      v14 + 6,
      v11);
    v21 = (__int64)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        v17,
        a2,
        v13);
      v21 = (__int64)v13;
      v16 = v14 + 6;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      v17,
      v15,
      v16);
    std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Change_array(a1, v13, v8, v9);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(v21, v19);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(48 * v22));
    throw;
  }
  return result;
}
