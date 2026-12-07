/*
 * XREFs of MiUpdateSlabPagePlaceholderState
 * Callers:
 *     MiCreateSlabEntry
 *     MiDefragmentSlabWorker
 *     MiDemoteSlabEntry
 *     MiFreePageToSlabAllocator
 *     MiFreeSlabEntry
 *     MiGetPageFromSlabAllocator
 * Callees:
 *     KeBugCheckEx
 *     MiAbortCombineScan
 *     MiSetPfnIdentity
 *     VslSetPlaceholderPages
 */

void __fastcall MiUpdateSlabPagePlaceholderState(int a1, ULONG_PTR a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // edi

  if ( a1 >= 0 )
  {
    v4 = (unsigned int)a1;
    if ( a1 <= 4 && a1 != 2 )
    {
      if ( a4 )
      {
        if ( a3 == 1 )
        {
          v7 = 48 * a2 - 0x220000000000LL;
          MiSetPfnIdentity(v7, 3u);
          MiAbortCombineScan(v7);
        }
        v8 = 0;
        v9 = *((_DWORD *)MiSlabTypeToMmSlabType + v4);
      }
      else
      {
        if ( a3 == 1 )
        {
          MiSetPfnIdentity(48 * a2 - 0x220000000000LL, 0);
        }
        v8 = *((_DWORD *)MiSlabTypeToMmSlabType + v4);
        v9 = 0;
      }
      if ( (MiFlags & 0x4000) != 0 && (int)VslSetPlaceholderPages(a2, a3, v8, v9) < 0 )
      {
        KeBugCheckEx(0x1Au, 0x5150FuLL, a2, v8, v9);
      }
    }
  }
}
