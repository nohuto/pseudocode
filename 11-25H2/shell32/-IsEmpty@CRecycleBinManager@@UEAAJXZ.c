/*
 * XREFs of ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1801264F0
 * Callers:
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803A9EE0 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803AA010 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012669C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
        break;
      Ptr = DPA_GetPtr(v4, i);
      if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr) == 1 )
        return 1;
    }
  }
  return (unsigned int)v2;
}
