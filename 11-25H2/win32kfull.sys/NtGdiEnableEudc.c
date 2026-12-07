/*
 * XREFs of NtGdiEnableEudc
 * Callers:
 *     <none>
 * Callees:
 *     GreEnableEUDC
 */

__int64 __fastcall NtGdiEnableEudc(__int64 a1, __int64 a2)
{
  return GreEnableEUDC(a1, a2);
}
