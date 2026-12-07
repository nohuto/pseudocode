/*
 * XREFs of EngUnloadImage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall EngUnloadImage(HANDLE hModule)
{
  ldevUnloadImage(hModule);
}
