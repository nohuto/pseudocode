/*
 * XREFs of PspGetAttributeValueSize
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     <none>
 */

__int64 __fastcall PspGetAttributeValueSize(unsigned __int16 a1)
{
  return *(_QWORD *)&asc_14002B970[4 * a1];
}
