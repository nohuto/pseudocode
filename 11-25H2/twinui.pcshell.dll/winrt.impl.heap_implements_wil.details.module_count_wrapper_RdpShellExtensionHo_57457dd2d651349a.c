/*
 * XREFs of ??_E?$heap_implements@V?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@@impl@winrt@@WCA@EAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@UEAAPEAXI@Z
 */

RdpShellExtensionHost *__fastcall winrt::impl::heap_implements<wil::details::module_count_wrapper<RdpShellExtensionHost>>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  return wil::details::module_count_wrapper<RdpShellExtensionHost>::`scalar deleting destructor'(
           (RdpShellExtensionHost *)(a1 - 32),
           a2);
}
