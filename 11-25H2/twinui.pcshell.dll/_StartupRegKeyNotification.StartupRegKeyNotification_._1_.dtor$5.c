/*
 * XREFs of _StartupRegKeyNotification::StartupRegKeyNotification_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall StartupRegKeyNotification::StartupRegKeyNotification_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(*(_QWORD *)(a2 + 80) + 80LL));
}
