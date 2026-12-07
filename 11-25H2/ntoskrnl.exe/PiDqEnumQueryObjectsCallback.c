/*
 * XREFs of PiDqEnumQueryObjectsCallback
 * Callers:
 *     PiDmEnumObjectsWithCallback
 * Callees:
 *     PiDqQueryEnumObject
 */

__int64 __fastcall PiDqEnumQueryObjectsCallback(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2, _BYTE *a3)
{
  *a3 = 0;
  return PiDqQueryEnumObject(a2, a1);
}
