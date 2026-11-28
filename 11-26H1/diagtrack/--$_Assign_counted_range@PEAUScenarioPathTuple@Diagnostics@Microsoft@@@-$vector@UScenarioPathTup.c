/*
 * XREFs of ??$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@_K@Z @ 0x1802B1BDC
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180047074 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@_K0AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1802B238C (--$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802B4FF4 (-_Clear_and_reserve_geometric@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@US.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Assign_counted_range<Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // r8
  unsigned __int64 v8; // rbp
  __int64 v9; // rbp
  _QWORD *v10; // r14
  __int64 result; // rax

  v3 = *a1;
  v5 = a3;
  v6 = a2;
  if ( a3 > 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *a1;
LABEL_12:
    result = std::_Uninitialized_copy_n<Microsoft::Diagnostics::ScenarioPathTuple *>(v6, v5, v7, a1);
    v9 = result;
    goto LABEL_8;
  }
  v7 = a1[1];
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((v7 - v3) >> 3);
  if ( v5 > v8 )
  {
    while ( v3 != v7 )
    {
      *(_BYTE *)v3 = *(_BYTE *)v6;
      *(_BYTE *)(v3 + 1) = *(_BYTE *)(v6 + 1);
      std::wstring::operator=((_QWORD *)(v3 + 8), (_QWORD *)(v6 + 8));
      v7 = a1[1];
      v3 += 40LL;
      v6 += 40LL;
    }
    v5 -= v8;
    goto LABEL_12;
  }
  v9 = v3 + 40 * v5;
  if ( v5 )
  {
    v10 = (_QWORD *)(a2 + 8);
    do
    {
      *(_BYTE *)v3 = *((_BYTE *)v10 - 8);
      *(_BYTE *)(v3 + 1) = *((_BYTE *)v10 - 7);
      std::wstring::operator=((_QWORD *)(v3 + 8), v10);
      v10 += 5;
      v3 += 40LL;
      --v5;
    }
    while ( v5 );
  }
  result = std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v9, a1[1]);
LABEL_8:
  a1[1] = v9;
  return result;
}
