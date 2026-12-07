/*
 * XREFs of SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_CONFIGURE_PARAMETERS_
 * Callers:
 *     NtGdiConfigureOPMProtectedOutput
 * Callees:
 *     memmove
 */

__int64 __fastcall SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_CONFIGURE_PARAMETERS_(void *a1, const void *a2)
{
  memmove(a1, a2, 0x1000uLL);
  return 0LL;
}
