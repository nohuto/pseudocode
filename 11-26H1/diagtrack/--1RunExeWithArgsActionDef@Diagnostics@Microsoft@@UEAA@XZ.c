/*
 * XREFs of ??1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017F2A0
 * Callers:
 *     ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18017F260 (--_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::~RunExeWithArgsActionDef(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 168);
  Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::~StopTimeTravelDebuggingActionDef(this);
}
