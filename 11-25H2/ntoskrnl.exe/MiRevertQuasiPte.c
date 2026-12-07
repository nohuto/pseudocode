/*
 * XREFs of MiRevertQuasiPte
 * Callers:
 *     MiUpdateUserMappings
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiRevertQuasiPte(__int64 a1)
{
  return a1 & 0xFFFFFFFFFFFFFBFEuLL | 1;
}
