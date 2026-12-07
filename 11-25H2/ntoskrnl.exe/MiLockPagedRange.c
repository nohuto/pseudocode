/*
 * XREFs of MiLockPagedRange
 * Callers:
 *     MiBuildNewCloneDescriptor
 *     MiInsertNewCombineBlocks
 * Callees:
 *     MiLockPagedAddress
 *     MiUnlockPagedAddress
 */

__int64 __fastcall MiLockPagedRange(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; ; i += 4096LL )
  {
    if ( i >= a2 )
    {
      return 1LL;
    }
    if ( !(unsigned int)MiLockPagedAddress(i + a1) )
    {
      break;
    }
  }
  while ( i )
  {
    i -= 4096LL;
    MiUnlockPagedAddress(i + a1);
  }
  return 0LL;
}
