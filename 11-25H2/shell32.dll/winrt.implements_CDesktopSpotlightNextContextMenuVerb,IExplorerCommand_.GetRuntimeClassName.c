/*
 * XREFs of ?GetRuntimeClassName@?$implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@winrt@@EEBA?AUhstring@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIExplorerCommand@@X@impl@winrt@@SA?AUhstring@3@XZ
 */

struct winrt::impl::hstring_header **__fastcall winrt::implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>::GetRuntimeClassName(
        __int64 a1,
        struct winrt::impl::hstring_header **a2)
{
  winrt::impl::runtime_class_name<IExplorerCommand,void>::get(a2);
  return a2;
}
