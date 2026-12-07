/*
 * XREFs of ?SetTreeDataListHead@CVisual@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?Link@CVisualTreeData@@MEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Allocate@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@CAPEAV12@I@Z
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     memcpy_0
 */

void __fastcall CVisual::SetTreeDataListHead(CVisual *this, struct _LIST_ENTRY *a2)
{
  int *v2; // rbx
  int v5; // r8d
  _DWORD *v6; // r12
  unsigned int v7; // edi
  unsigned int v8; // ecx
  const void *v9; // r15
  _BYTE *v10; // rax
  __int64 *v11; // r14
  __int64 v12; // rcx
  unsigned int v13; // eax
  char v14; // r10
  unsigned int Slot; // eax
  _QWORD *v16; // r10

  v2 = (int *)*((_QWORD *)this + 29);
  v5 = *v2;
  if ( a2 )
  {
    if ( v5 < 0 )
    {
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*((_QWORD *)this + 29), 1);
      if ( Slot < v2[1] )
      {
        v16 = (_QWORD *)((char *)v2 + 8LL * Slot - (((unsigned __int8)v2[1] + 15) & 7) + (unsigned int)v2[1] + 15);
      }
      *v16 = a2;
    }
    else
    {
      v6 = v2 + 1;
      v7 = 0;
      v8 = v2[1];
      v9 = v2 + 2;
      if ( v8 )
      {
        v10 = v2 + 2;
        do
        {
          if ( !*v10 )
          {
            break;
          }
          ++v7;
          ++v10;
        }
        while ( v7 < v8 );
      }
      if ( v7 == v8 )
      {
        v11 = (__int64 *)v2;
        v2 = CSparseAlignedStorage<8,8>::AllocatedStorage::Allocate(v8 + 4);
        *((_QWORD *)this + 29) = v2;
        if ( v11 != &_pfnDefaultDliFailureHook2 )
        {
          *v2 = *(_DWORD *)v11;
          memcpy_0(v2 + 2, v9, (unsigned int)*v6);
          memcpy_0(
            (char *)v2 + (unsigned int)v2[1] + 15LL - (((unsigned __int8)v2[1] + 15) & 7),
            (char *)v11 + (unsigned int)*v6 + 15LL - (((unsigned __int8)*v6 + 15) & 7),
            8LL * (unsigned int)*v6);
          operator delete(v11);
        }
      }
      *v2 |= 0x80000000;
      *((_BYTE *)v2 + v7 + 8) = 1;
      *(_QWORD *)((char *)v2 + (unsigned int)v2[1] + 8LL * v7 - (((unsigned __int8)v2[1] + 15) & 7) + 15) = a2;
    }
  }
  else if ( v5 < 0 )
  {
    v12 = *((_QWORD *)this + 29);
    *v2 = v5 & 0x7FFFFFFF;
    v13 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v12, 1);
    if ( v13 < v2[1] )
    {
      *((_BYTE *)v2 + v13 + 8) = v14;
    }
  }
}
