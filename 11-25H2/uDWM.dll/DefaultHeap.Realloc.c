/*
 * XREFs of ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 * Callers:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?SetTitle@CWindowData@@QEAAJPEAGH@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 */

LPVOID __fastcall DefaultHeap::Realloc(void *a1, SIZE_T a2)
{
  if ( a1 )
  {
    return HeapReAlloc(g_hProcessHeap, 0, a1, a2);
  }
  else
  {
    return DefaultHeap::Alloc(a2);
  }
}
