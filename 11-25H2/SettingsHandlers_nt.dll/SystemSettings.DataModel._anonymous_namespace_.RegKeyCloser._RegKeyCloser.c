/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser(HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return RegCloseKey(v1);
  }
  return result;
}
