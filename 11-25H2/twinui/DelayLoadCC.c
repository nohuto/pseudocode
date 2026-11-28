/*
 * XREFs of DelayLoadCC @ 0x18011E024
 * Callers:
 *     _GetProcFromComCtl32 @ 0x1800D638C (_GetProcFromComCtl32.c)
 *     SHFusionInitializeFromModuleID @ 0x18011DEA8 (SHFusionInitializeFromModuleID.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x18011DFC8 (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary();
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
