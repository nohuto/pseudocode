/*
 * XREFs of ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x1803A9AA0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012669C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803A97B8 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::PurgeAll(struct _DPA **this, struct IFileOperation *a2)
{
  int v4; // edi
  INT_PTR i; // rsi
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax

  v4 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v4 >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = this[15];
      if ( v6 )
      {
        v7 = *(_DWORD *)v6;
      }
      else
      {
        v7 = 0;
        v6 = 0LL;
      }
      if ( i >= v7 )
        break;
      Ptr = DPA_GetPtr(v6, i);
      (*(void (__fastcall **)(PVOID, struct IFileOperation *))(*(_QWORD *)Ptr + 64LL))(Ptr, a2);
    }
    CRecycleBinFinishOperation::AddFinishOperation(a2, (struct IRecycleBinManager *)this);
  }
  return (unsigned int)v4;
}
