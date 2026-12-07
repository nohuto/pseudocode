/*
 * XREFs of hdevEnumerateAll
 * Callers:
 *     <none>
 * Callees:
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 */

PDEV *__fastcall hdevEnumerateAll(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  return hdevEnumerate<0>(a1, a2, a3, a4);
}
