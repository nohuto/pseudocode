/*
 * XREFs of ??0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F38B0
 * Callers:
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801F3878 (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18002AAA8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ScenarioCounterStorage *__fastcall Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage(
        Microsoft::Diagnostics::ScenarioCounterStorage *this)
{
  _QWORD *v2; // rax
  int v3; // eax
  REGSAM v5; // [rsp+20h] [rbp-28h]
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8), 256);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x60uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 11) = v2;
  v6 = *(_OWORD *)&off_1803AB9A0;
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v6, (HKEY *)this, 0LL, 0xF003Fu, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v3,
      v5);
  return this;
}
