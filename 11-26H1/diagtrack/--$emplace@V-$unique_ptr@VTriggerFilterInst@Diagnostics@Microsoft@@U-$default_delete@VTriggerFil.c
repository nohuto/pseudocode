/*
 * XREFs of ??$emplace@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801522A0
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9B94 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??1?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18006D398 (--1-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFilterInst@D.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180152364 (--$_Emplace_reallocate@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ??$?4U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EF9B8 (--$-4U-$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VTrigge.c)
 */

Microsoft::Diagnostics::TriggerFilterInst ***__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::emplace<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        __int64 a1,
        Microsoft::Diagnostics::TriggerFilterInst ***a2,
        Microsoft::Diagnostics::TriggerFilterInst **a3,
        Microsoft::Diagnostics::TriggerFilterInst **a4)
{
  Microsoft::Diagnostics::TriggerFilterInst **v4; // rdi
  Microsoft::Diagnostics::TriggerFilterInst *v8; // rax
  Microsoft::Diagnostics::TriggerFilterInst **v9; // rsi
  Microsoft::Diagnostics::TriggerFilterInst *v10; // rax
  Microsoft::Diagnostics::TriggerFilterInst *v11[2]; // [rsp+28h] [rbp-10h] BYREF

  v4 = *(Microsoft::Diagnostics::TriggerFilterInst ***)(a1 + 8);
  if ( v4 == *(Microsoft::Diagnostics::TriggerFilterInst ***)(a1 + 16) )
  {
    *a2 = (Microsoft::Diagnostics::TriggerFilterInst **)std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
                                                          a1,
                                                          a3,
                                                          a4);
  }
  else
  {
    v8 = *a4;
    *a4 = 0LL;
    if ( a3 == v4 )
    {
      *v4 = v8;
      *(_QWORD *)(a1 + 8) += 8LL;
    }
    else
    {
      v9 = v4 - 1;
      v11[0] = v8;
      v10 = *(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = v10;
      *(_QWORD *)(a1 + 8) += 8LL;
      while ( v9 != a3 )
        std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::operator=<std::default_delete<Microsoft::Diagnostics::TriggerFilterInst>,0>(
          --v4,
          --v9);
      std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::operator=<std::default_delete<Microsoft::Diagnostics::TriggerFilterInst>,0>(
        a3,
        v11);
      std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::~unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>(v11);
    }
    *a2 = a3;
  }
  return a2;
}
