/*
 * XREFs of ??_G?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@V?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@@impl@winrt@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RdpShellExtensionHost *__fastcall wil::details::module_count_wrapper<RdpShellExtensionHost>::`scalar deleting destructor'(
        RdpShellExtensionHost *a1,
        char a2)
{
  wil::details::module_count_wrapper<RdpShellExtensionHost>::~module_count_wrapper<RdpShellExtensionHost>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xE0);
  }
  return a1;
}
