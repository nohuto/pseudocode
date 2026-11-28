/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser @ 0x180063838
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword @ 0x18006740C (SystemSettings--DataModel--_anonymous_namespace_--WriteDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy @ 0x1800674AC (SystemSettings--DataModel--_anonymous_namespace_--WriteLegacy.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser(HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
