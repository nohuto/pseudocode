/*
 * XREFs of MiCreatePebOrTeb
 * Callers:
 *     MiInitializeWowPeb
 *     MmCreatePeb
 * Callees:
 *     MiAllocateFromSubAllocatedRegion
 */

__int64 __fastcall MiCreatePebOrTeb(int a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  __int64 v4; // rdx

  *a3 = 0LL;
  if ( a1 )
  {
    v4 = 6264LL;
    if ( a1 != 4 )
    {
      switch ( a1 )
      {
        case 5:
          v4 = 12344LL;
          break;
        case 6:
          v4 = 14456LL;
          break;
        case 1:
          v4 = 1208LL;
          break;
        case 2:
          v4 = 2048LL;
          break;
      }
    }
  }
  else
  {
    v4 = 2008LL;
  }
  return MiAllocateFromSubAllocatedRegion(a1, (v4 + 4095) & 0xFFFFF000LL, a3, a4);
}
