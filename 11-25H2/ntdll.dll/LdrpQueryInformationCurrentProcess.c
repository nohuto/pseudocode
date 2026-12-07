/*
 * XREFs of LdrpQueryInformationCurrentProcess
 * Callers:
 *     LdrQueryInLoadOrderModuleList32
 * Callees:
 *     NtQueryInformationProcess
 */

NTSTATUS __fastcall LdrpQueryInformationCurrentProcess(__int64 a1, PROCESSINFOCLASS a2, void *a3, ULONG a4, ULONG *a5)
{
  return NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4, a5);
}
