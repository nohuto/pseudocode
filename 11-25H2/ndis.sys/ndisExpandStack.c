/*
 * XREFs of ?ndisExpandStack@@YAJP6AXPEAX@Z0@Z
 * Callers:
 *     NdisFCancelDirectOidRequest
 *     NdisFCancelOidRequest
 *     NdisFDirectOidRequestComplete
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ndisExpandStack(void (__cdecl *a1)(PVOID Parameter), void *a2)
{
  return KeExpandKernelStackAndCalloutEx(a1, a2, (unsigned int)Size, 0, 0LL);
}
