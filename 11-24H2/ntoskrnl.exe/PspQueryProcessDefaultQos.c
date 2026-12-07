/*
 * XREFs of PspQueryProcessDefaultQos
 * Callers:
 *     <none>
 * Callees:
 *     KeCalculateProcessDefaultQos
 */

__int64 __fastcall PspQueryProcessDefaultQos(__int64 a1)
{
  char v1; // al
  _BYTE *v2; // r9

  v1 = KeCalculateProcessDefaultQos(a1);
  *v2 = v1;
  return 0LL;
}
