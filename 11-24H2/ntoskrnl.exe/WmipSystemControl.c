/*
 * XREFs of WmipSystemControl
 * Callers:
 *     <none>
 * Callees:
 *     IoWMISystemControl
 */

__int64 __fastcall WmipSystemControl(__int64 a1, IRP *a2)
{
  return IoWMISystemControl((__int64)WmipWmiLibInfo, a1, a2);
}
