/*
 * XREFs of _TaskViewHost::ViewLoaded_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 */

void __fastcall TaskViewHost::ViewLoaded_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 64));
}
