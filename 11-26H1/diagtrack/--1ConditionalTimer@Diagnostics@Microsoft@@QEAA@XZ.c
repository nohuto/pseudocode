/*
 * XREFs of ??1ConditionalTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802525B4
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801DCEB8 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ??1?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F5FA8 (--1-$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@VConditionalTimer@Dia.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180252520 (--1-$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@UConfig@Condit.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::~ConditionalTimer(void **this, __int64 a2)
{
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)(this + 10), a2);
  std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(this + 9);
  std::wstring::_Tidy_deallocate((__int64)(this + 1));
}
