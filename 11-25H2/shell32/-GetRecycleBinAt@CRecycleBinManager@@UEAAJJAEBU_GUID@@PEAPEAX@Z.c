/*
 * XREFs of ?GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z @ 0x180126610
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012669C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::GetRecycleBinAt(struct _DPA **this, int a2, const struct _GUID *a3, void **a4)
{
  int v4; // ebx
  INT_PTR v5; // rsi
  __int64 result; // rax
  struct _DPA *v10; // rcx
  __int64 (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  v4 = 0;
  v5 = a2;
  *a4 = 0LL;
  result = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( (int)result >= 0 )
  {
    v10 = this[15];
    if ( v10 )
      v4 = *(_DWORD *)v10;
    if ( (int)v5 >= v4 )
    {
      return 2147942487LL;
    }
    else
    {
      Ptr = (__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))DPA_GetPtr(v10, v5);
      return (**Ptr)(Ptr, a3, a4);
    }
  }
  return result;
}
