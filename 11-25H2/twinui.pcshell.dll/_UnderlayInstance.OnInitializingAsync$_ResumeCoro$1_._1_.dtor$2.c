/*
 * XREFs of _UnderlayInstance::OnInitializingAsync$_ResumeCoro$1_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$optional@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 */

void __fastcall UnderlayInstance::OnInitializingAsync__ResumeCoro_1_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 56) + 368LL;
  std::optional<wil::ActivityThreadWatcher>::~optional<wil::ActivityThreadWatcher>(*(wil::ActivityThreadWatcher **)(a2 + 160));
}
