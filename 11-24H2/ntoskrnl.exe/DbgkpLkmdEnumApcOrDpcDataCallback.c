/*
 * XREFs of DbgkpLkmdEnumApcOrDpcDataCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgkpLkmdSnapDataEx
 */

__int64 __fastcall DbgkpLkmdEnumApcOrDpcDataCallback(__int64 a1, __int64 a2, __int64 a3)
{
  return DbgkpLkmdSnapDataEx(a3);
}
