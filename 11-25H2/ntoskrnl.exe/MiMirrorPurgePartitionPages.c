/*
 * XREFs of MiMirrorPurgePartitionPages
 * Callers:
 *     <none>
 * Callees:
 *     MiHugePurgeZeroList
 *     MiPurgePartitionStandby
 *     MiWalkAllFreeZeroLists
 */

__int64 __fastcall MiMirrorPurgePartitionPages(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  if ( a2 )
  {
    result = MiPurgePartitionStandby(a1, a2);
    *(_BYTE *)(a1 + 16100) = 0;
  }
  if ( *(_BYTE *)(a1 + 16101) )
  {
    MiWalkAllFreeZeroLists(a1, (__int64)MiPurgeZeroListHeads, 0LL);
    result = MiHugePurgeZeroList((unsigned __int16 *)a1, v4);
    *(_BYTE *)(a1 + 16101) = 0;
  }
  return result;
}
