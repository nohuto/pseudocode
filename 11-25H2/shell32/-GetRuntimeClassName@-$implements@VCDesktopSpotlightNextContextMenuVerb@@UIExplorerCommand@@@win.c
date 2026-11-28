/*
 * XREFs of ?GetRuntimeClassName@?$implements@VCDesktopSpotlightNextContextMenuVerb@@UIExplorerCommand@@@winrt@@EEBA?AUhstring@2@XZ @ 0x1804EDED0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIExplorerCommand@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x1804EF424 (-get@-$runtime_class_name@UIExplorerCommand@@X@impl@winrt@@SA-AUhstring@3@XZ.c)
 */

__int64 __fastcall winrt::implements<CDesktopSpotlightNextContextMenuVerb,IExplorerCommand>::GetRuntimeClassName(
        __int64 a1,
        __int64 a2)
{
  winrt::impl::runtime_class_name<IExplorerCommand,void>::get(a2);
  return a2;
}
