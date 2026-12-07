/*
 * XREFs of ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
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
      {
        break;
      }
      Ptr = DPA_GetPtr(v6, i);
      (*(void (__fastcall **)(PVOID, struct IFileOperation *))(*(_QWORD *)Ptr + 64LL))(Ptr, a2);
    }
    CRecycleBinFinishOperation::AddFinishOperation(a2, (struct IRecycleBinManager *)this);
  }
  return (unsigned int)v4;
}
