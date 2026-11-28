/*
 * XREFs of ??1?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18006D19C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ScenarioInst_::_1_::dtor$0 @ 0x18036DFCE (_Microsoft--Diagnostics--ScenarioInst--ScenarioInst_--_1_--dtor$0.c)
 * Callees:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D1CC (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>::~unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>(
        Microsoft::Diagnostics::ScenarioStateModelInst **a1)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0xC0);
  }
}
