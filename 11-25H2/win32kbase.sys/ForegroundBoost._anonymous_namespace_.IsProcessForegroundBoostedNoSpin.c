/*
 * XREFs of ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin
 * Callers:
 *     ?UpdateProcessPriorityForSpinning@ForegroundBoost@@YAXPEAUtagTHREADINFO@@@Z
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 * Callees:
 *     ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass
 */

bool __fastcall ForegroundBoost::_anonymous_namespace_::IsProcessForegroundBoostedNoSpin(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (unsigned int)ForegroundBoost::_anonymous_namespace_::GetProcessPriorityByClass(a1, a2, a3) == 1;
}
