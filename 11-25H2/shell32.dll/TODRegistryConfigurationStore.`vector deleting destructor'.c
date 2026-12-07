/*
 * XREFs of ??_ETODRegistryConfigurationStore@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TODRegistryConfigurationStore *__fastcall TODRegistryConfigurationStore::`vector deleting destructor'(
        TODRegistryConfigurationStore *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)8);
  }
  return this;
}
