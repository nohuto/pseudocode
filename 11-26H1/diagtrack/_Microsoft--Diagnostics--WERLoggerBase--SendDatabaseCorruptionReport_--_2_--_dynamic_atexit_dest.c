/*
 * XREFs of _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__ @ 0x18038DF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__()
{
  const struct _GUID *v0; // rdx
  const unsigned __int64 *v1; // r8

  std::wstring::_Tidy_deallocate((__int64)qword_18048C208);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)qword_18048C208, v0, v1);
}
