/*
 * XREFs of _StartupAppMonitor::StartupToastNotifier_::_1_::dtor$20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall StartupAppMonitor::StartupToastNotifier_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(*(_QWORD *)(a2 + 96) + 8LL));
}
