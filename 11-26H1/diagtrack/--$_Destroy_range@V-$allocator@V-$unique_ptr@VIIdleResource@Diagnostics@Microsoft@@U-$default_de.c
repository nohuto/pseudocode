/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802AA174
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802AA2C8 (--$_Uninitialized_move@PEAV-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ??1?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802AA4C4 (--1-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VIIdleResource.c)
 *     ??1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA518 (--1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802AA59C (--1_Reallocation_guard@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_d.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1802AA5D8 (-_Change_array@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VI.c)
 * Callees:
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173810 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
        void (__fastcall ****a1)(_QWORD, __int64),
        void (__fastcall ****a2)(_QWORD, __int64))
{
  void (__fastcall ****v3)(_QWORD, __int64); // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v3++);
    while ( v3 != a2 );
  }
}
