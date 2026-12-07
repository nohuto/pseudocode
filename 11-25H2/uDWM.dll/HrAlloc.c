/*
 * XREFs of ?HrAlloc@@YAJ_KPEAPEAX@Z
 * Callers:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 */

__int64 __fastcall HrAlloc(SIZE_T a1, void **a2)
{
  unsigned int v2; // ebx
  void *v5; // rax

  v2 = 0;
  if ( a2 && a1 )
  {
    v5 = DefaultHeap::Alloc(a1);
    *a2 = v5;
    if ( !v5 )
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
