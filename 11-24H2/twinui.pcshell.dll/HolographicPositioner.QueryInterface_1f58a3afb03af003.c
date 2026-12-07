/*
 * XREFs of ?QueryInterface@HolographicPositioner@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetPositioner@PerMonitorShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@HolographicPositioner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall HolographicPositioner::QueryInterface(__int64 a1, const struct _GUID *a2, char **a3)
{
  return HolographicPositioner::QueryInterface((HolographicPositioner *)(a1 - 168), a2, a3);
}
