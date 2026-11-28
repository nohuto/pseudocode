/*
 * XREFs of ??1ConditionalTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FEC88
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800E94AC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ??1?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018FE70 (--1-$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VConditionalTimer@Dia.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801FEBF4 (--1-$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@UConfig@Condit.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::~ConditionalTimer(void **this, __int64 a2)
{
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)(this + 10), a2);
  std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(this + 9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 1));
}
