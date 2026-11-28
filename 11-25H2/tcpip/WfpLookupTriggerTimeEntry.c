/*
 * XREFs of WfpLookupTriggerTimeEntry @ 0x1401415CC
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x14003E854 (WfpLookupSidTableAndUpdateCount.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerTimeEntry(_QWORD *a1, _QWORD *a2)
{
  _QWORD *i; // r8

  for ( i = (_QWORD *)*a2; i != a2; i = (_QWORD *)*i )
  {
    if ( i[2] == *a1 )
      return i;
  }
  return 0LL;
}
