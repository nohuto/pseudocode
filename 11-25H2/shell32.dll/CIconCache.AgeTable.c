/*
 * XREFs of ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ
 * Callees:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z
 *     DSA_GetItemPtr
 */

void __fastcall CIconCache::AgeTable(CIconCache *this, struct _DSA **a2)
{
  struct _DSA *v3; // rcx
  int v5; // r14d
  __int64 v6; // rdi
  char *ItemPtr; // rax
  char *v8; // rbx
  struct _DSA *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // eax
  __int16 v12; // cx
  unsigned int v13; // edx

  v3 = *a2;
  v5 = 0;
  if ( *a2 )
  {
    v6 = *(unsigned int *)v3;
  }
  else
  {
    v6 = 0LL;
  }
  ItemPtr = (char *)DSA_GetItemPtr(v3, 0);
  if ( (int)v6 > 0 )
  {
    v8 = ItemPtr + 6;
    do
    {
      v9 = (struct _DSA *)*((_QWORD *)this + 5);
      v10 = *(_DWORD *)(v8 + 2);
      if ( v9 )
      {
        v11 = *(_DWORD *)v9;
      }
      else
      {
        v11 = 0;
        v9 = 0LL;
      }
      if ( v10 < v11 && (*(_BYTE *)DSA_GetItemPtr(v9, v10) & 3) != 0 )
      {
        if ( *(__int16 *)v8 < 0 )
        {
          v12 = 0;
        }
        else
        {
          v13 = *(_WORD *)v8 & 0x7FFF;
          v12 = v13 + 1;
          if ( v13 >= 0x7FFF )
          {
            v12 = *(_WORD *)v8 & 0x7FFF;
          }
        }
      }
      else
      {
        *(_DWORD *)(v8 + 2) = -1;
        v5 = 1;
        v12 = 0x8000;
      }
      *(_WORD *)v8 = v12;
      v8 += 24;
      --v6;
    }
    while ( v6 );
  }
  CNonFileTable::Prune(a2, *((struct _HashTable ***)this + 7), v5);
}
