/*
 * XREFs of ExQueryPoolUsage
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     ExHeapQueryPoolUsage
 */

_DWORD *__fastcall ExQueryPoolUsage(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  return ExHeapQueryPoolUsage(a1, a2, a3, a4, a5, a6, a7, a8);
}
