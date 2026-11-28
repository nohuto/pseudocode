/*
 * XREFs of ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA3EC
 * Callers:
 *     ??0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A9B40 (--0IdleDetectorMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173810 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802AA308 (--$emplace_back@V-$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U-$default_delete@VIdleDi.c)
 *     ??$make_unique@VIdleDiskResource@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802AA350 (--$make_unique@VIdleDiskResource@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VIdleDisk.c)
 *     ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAD08 (-Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::IdleDetector *__fastcall Microsoft::Diagnostics::IdleDetector::IdleDetector(
        Microsoft::Diagnostics::IdleDetector *this)
{
  _QWORD *v2; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rbx
  __int64 *v4; // rax
  void (__fastcall ***v6)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v2 = (_QWORD *)((char *)this + 48);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v3 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x40uLL);
  v6 = v3;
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
  v6 = v3;
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::IdleDiskResource>>(
    v2,
    (__int64 *)&v6);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v6);
  v4 = std::make_unique<Microsoft::Diagnostics::IdleDiskResource,,0>(&v6);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::IdleDiskResource>>(
    v2,
    v4);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v6);
  return this;
}
