/*
 * XREFs of ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180080190
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::GetItemInGroup(CListViewHost *this, int a2, int a3, int *a4)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int *v10; // rax
  int v11; // r15d
  int v12; // ebp
  int i; // edi
  PVOID ItemPtr; // rax

  *a4 = -1;
  v5 = *((_QWORD *)this + 138);
  v6 = 0;
  if ( v5 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  }
  else
  {
    v10 = (int *)*((_QWORD *)this + 20);
    v11 = 0;
    if ( v10 )
      v12 = *v10;
    else
      v12 = 0;
    for ( i = 0; i < v12; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 20), i);
      if ( i == a2 )
        *a4 = v11 + a3;
      v11 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      if ( *a4 != -1 )
        return v6;
    }
    return (unsigned int)-2147467259;
  }
}
