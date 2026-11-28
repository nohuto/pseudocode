/*
 * XREFs of ?_GetIconCount@CIconCache@@AEAAHXZ @ 0x1800D95B4
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800D9490 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CIconCache::_GetIconCount(CIconCache *this)
{
  int *v1; // rax
  unsigned int v2; // ebx
  int v4; // esi
  int i; // edi
  bool v6; // zf
  unsigned int v7; // eax

  v1 = (int *)*((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    for ( i = 0; i < v4; v2 = v7 )
    {
      v6 = (*(_BYTE *)DSA_GetItemPtr(*((HDSA *)this + 5), i) & 3) == 0;
      v7 = v2 + 1;
      if ( v6 )
        v7 = v2;
      ++i;
    }
  }
  return v2;
}
