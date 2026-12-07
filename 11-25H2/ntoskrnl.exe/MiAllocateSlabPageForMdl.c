/*
 * XREFs of MiAllocateSlabPageForMdl
 * Callers:
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 * Callees:
 *     MiAsyncSlabReplenish
 *     MiGetSlabPage
 *     MiReplenishSlabAllocator
 */

__int64 __fastcall MiAllocateSlabPageForMdl(__int64 a1, unsigned int a2, char a3, int a4, _DWORD *a5)
{
  int v9; // edi
  __int64 SlabPage; // rbp
  char v12; // r8
  int v13; // eax
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF

  v9 = a4 != 0 ? 0x10 : 0;
  v14[0] = 0LL;
  while ( 1 )
  {
    SlabPage = MiGetSlabPage(a1, 7, a2, v9 + 1, v14, 0);
    if ( SlabPage != -1 || !v14[0] || *a5 )
    {
      break;
    }
    if ( !(unsigned int)MiReplenishSlabAllocator(v14[0], 1uLL, 64) )
    {
      v12 = a4 ? 5 : (a3 & 8) != 0;
      v13 = MiAsyncSlabReplenish(v14[0], (LARGE_INTEGER *)&MiShortTime, v12);
      *a5 = v13;
      if ( v13 )
      {
        break;
      }
    }
  }
  return SlabPage;
}
