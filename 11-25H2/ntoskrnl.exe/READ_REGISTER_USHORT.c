/*
 * XREFs of READ_REGISTER_USHORT
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

USHORT __stdcall READ_REGISTER_USHORT(volatile USHORT *Register)
{
  return *Register;
}
