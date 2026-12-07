/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__(
        SystemSettings::DataModel::CMouseCursorHelper *a1)
{
  SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
