/*
 * XREFs of CmOpenKeyCallout
 * Callers:
 *     KeExpandKernelStackAndCalloutInternal
 * Callees:
 *     CmOpenKey
 */

void __fastcall CmOpenKeyCallout(unsigned int *Parameter)
{
  *Parameter = CmOpenKey(
                 *((_QWORD *)Parameter + 1),
                 Parameter[4],
                 *((_QWORD *)Parameter + 3),
                 Parameter[8],
                 *((_QWORD *)Parameter + 5),
                 *((_BYTE *)Parameter + 48));
}
