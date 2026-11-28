/*
 * XREFs of _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_17_::_dynamic_atexit_destructor_for__reportSubpath__ @ 0x18038D880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_17_::_dynamic_atexit_destructor_for__reportSubpath__()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  std::wstring::_Tidy_deallocate((__int64)qword_18048C1D0);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)qword_18048C1D0, v0, v1);
}
