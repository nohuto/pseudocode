/*
 * XREFs of ?IsUwpWindowEventDispatcherEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 */

// attributes: thunk
char __fastcall IsUwpWindowEventDispatcherEnabled(Windows::Internal::ApplicationModel::WindowManagement *this)
{
  return Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(this);
}
