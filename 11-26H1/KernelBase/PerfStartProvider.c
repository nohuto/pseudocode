/*
 * XREFs of PerfStartProvider @ 0x1800908D0
 * Callers:
 *     <none>
 * Callees:
 *     PerfStartProviderEx @ 0x1800912C0 (PerfStartProviderEx.c)
 */

ULONG __stdcall PerfStartProvider(LPGUID ProviderGuid, PERFLIBREQUEST ControlCallback, HANDLE *phProvider)
{
  struct _PROVIDER_CONTEXT v4; // [rsp+20h] [rbp-38h] BYREF

  v4.ControlCallback = ControlCallback;
  *(_QWORD *)&v4.ContextSize = 40LL;
  memset(&v4.MemAllocRoutine, 0, 24);
  return PerfStartProviderEx(ProviderGuid, &v4, phProvider);
}
