/*
 * XREFs of LoadResource_0 @ 0x180237E69
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805869B4 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HGLOBAL __stdcall LoadResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return LoadResource(hModule, hResInfo);
}
