/*
 * XREFs of CmOpenKeyCallout
 * Callers:
 *     KeExpandKernelStackAndCalloutInternal
 * Callees:
 *     CmOpenKey
 */

void __fastcall CmOpenKeyCallout(PVOID Parameter)
{
  *(_DWORD *)Parameter = CmOpenKey(
                           *((_QWORD *)Parameter + 1),
                           *((_DWORD *)Parameter + 4),
                           *((_QWORD *)Parameter + 3),
                           *((_DWORD *)Parameter + 8),
                           *((_QWORD *)Parameter + 5),
                           *((_BYTE *)Parameter + 48));
}
