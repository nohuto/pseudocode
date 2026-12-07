/*
 * XREFs of IoCreateArcName
 * Callers:
 *     <none>
 * Callees:
 *     IopCreateArcName
 */

__int64 __fastcall IoCreateArcName(struct _DEVICE_OBJECT *a1)
{
  return IopCreateArcName(a1, -1);
}
