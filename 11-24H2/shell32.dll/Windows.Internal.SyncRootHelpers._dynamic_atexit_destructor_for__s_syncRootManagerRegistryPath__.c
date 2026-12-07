/*
 * XREFs of Windows::Internal::SyncRootHelpers::_dynamic_atexit_destructor_for__s_syncRootManagerRegistryPath__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void Windows::Internal::SyncRootHelpers::_dynamic_atexit_destructor_for__s_syncRootManagerRegistryPath__()
{
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
}
