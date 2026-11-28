/*
 * XREFs of ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180268E38
 * Callers:
 *     ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180268380 (--0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAAEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18018F5B0 (--$_Emplace_back_with_unused_capacity@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Mi.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180268CD8 (--$_Emplace_reallocate@V-$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U-$default_delete@V.c)
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026985C (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=13
Microsoft::Diagnostics::IdleDetector *__fastcall Microsoft::Diagnostics::IdleDetector::IdleDetector(
        Microsoft::Diagnostics::IdleDetector *this)
{
  __int64 *v2; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rbx
  __int64 v4; // rdx
  void (__fastcall ***v5)(_QWORD, __int64); // rbx
  __int64 v6; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v2 = (__int64 *)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v3 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x40uLL);
  v8 = v3;
  v3[1] = 0LL;
  *((_DWORD *)v3 + 4) = 0;
  *((_WORD *)v3 + 10) = 256;
  v3[3] = 0LL;
  v3[4] = 0LL;
  v3[5] = 0LL;
  v3[6] = 0LL;
  *v3 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::IdleCPUResource::`vftable';
  v3[7] = 0LL;
  Microsoft::Diagnostics::IIdleResource::Setup((Microsoft::Diagnostics::IIdleResource *)v3);
  v8 = v3;
  v4 = v2[1];
  if ( v4 == v2[2] )
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IdleCPUResource>>(
      v2,
      v4,
      (__int64 *)&v8);
  else
    std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::_Emplace_back_with_unused_capacity<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
      (__int64)v2,
      (__int64)&v8);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v8);
  v5 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x50uLL);
  v8 = v5;
  v5[1] = 0LL;
  *((_DWORD *)v5 + 4) = 0;
  *((_WORD *)v5 + 10) = 256;
  v5[3] = 0LL;
  v5[4] = 0LL;
  v5[5] = 0LL;
  v5[6] = 0LL;
  *v5 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::IdleDiskResource::`vftable';
  v5[7] = 0LL;
  v5[8] = 0LL;
  v5[9] = 0LL;
  Microsoft::Diagnostics::IIdleResource::Setup((Microsoft::Diagnostics::IIdleResource *)v5);
  v8 = v5;
  v6 = v2[1];
  if ( v6 == v2[2] )
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IdleCPUResource>>(
      v2,
      v6,
      (__int64 *)&v8);
  else
    std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::_Emplace_back_with_unused_capacity<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
      (__int64)v2,
      (__int64)&v8);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v8);
  return this;
}
