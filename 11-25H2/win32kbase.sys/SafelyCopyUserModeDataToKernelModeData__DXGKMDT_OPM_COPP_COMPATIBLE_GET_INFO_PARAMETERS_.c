/*
 * XREFs of SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_
 * Callers:
 *     NtGdiGetCOPPCompatibleOPMInformation
 * Callees:
 *     memmove
 */

__int64 __fastcall SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_(
        void *a1,
        const void *a2)
{
  memmove(a1, a2, 0x1000uLL);
  return 0LL;
}
