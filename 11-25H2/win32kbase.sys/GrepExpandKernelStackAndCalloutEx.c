/*
 * XREFs of GrepExpandKernelStackAndCalloutEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall GrepExpandKernelStackAndCalloutEx(
        void (__cdecl *a1)(PVOID Parameter),
        void *a2,
        SIZE_T a3,
        BOOLEAN a4,
        PVOID Context)
{
  return KeExpandKernelStackAndCalloutEx(a1, a2, a3, a4, Context);
}
