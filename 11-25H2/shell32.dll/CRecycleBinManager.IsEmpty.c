/*
 * XREFs of ?IsEmpty@CRecycleBinManager@@UEAAJXZ
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CRecycleBinManager::IsEmpty(struct _DPA **this)
{
  int v2; // ebx
  INT_PTR i; // rdi
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax

  v2 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v2 >= 0 )
  {
    v2 = 0;
    for ( i = 0LL; ; ++i )
    {
      v4 = this[15];
      if ( v4 )
      {
        v5 = *(_DWORD *)v4;
      }
      else
      {
        v5 = 0;
        v4 = 0LL;
      }
      if ( i >= v5 )
      {
        break;
      }
      Ptr = DPA_GetPtr(v4, i);
      if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) == 1 )
      {
        return 1;
      }
    }
  }
  return (unsigned int)v2;
}
