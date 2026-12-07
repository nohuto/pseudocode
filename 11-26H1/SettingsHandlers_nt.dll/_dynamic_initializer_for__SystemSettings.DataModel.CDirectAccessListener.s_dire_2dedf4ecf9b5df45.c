/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__(
        SystemSettings::DataModel::CDirectAccessListener *a1)
{
  SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__);
}
