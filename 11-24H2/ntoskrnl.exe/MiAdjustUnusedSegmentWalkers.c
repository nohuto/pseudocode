/*
 * XREFs of MiAdjustUnusedSegmentWalkers
 * Callers:
 *     MiMoveUnusedSubsectionsToDeleteOnClose
 *     MiUnlinkUnusedControlArea
 *     MiUnlinkUnusedSubsection
 * Callees:
 *     <none>
 */

__int64 __fastcall MiAdjustUnusedSegmentWalkers(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 1976);
  for ( i = *(_QWORD **)(a1 + 1976); i != v2; i = (_QWORD *)*i )
  {
    if ( (__int64 *)i[2] == a2 )
    {
      result = *a2;
      i[2] = *a2;
    }
  }
  return result;
}
