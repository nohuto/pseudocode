/*
 * XREFs of ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x1800BF340
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x1800BFDD8 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::QueryNameSpace(
        CMergedFolder *this,
        int a2,
        struct _GUID *a3,
        struct IShellFolder **a4)
{
  unsigned int v5; // ebx
  CMergedFolder *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  INT_PTR v10; // r9
  struct _DPA *v11; // rcx
  char *Ptr; // rax
  struct IShellFolder *v13; // rcx

  v5 = 0;
  if ( a4 )
    *a4 = 0LL;
  v7 = (CMergedFolder *)((char *)this - 16);
  if ( a2 >= 0
    && (v8 = CMergedFolder::_NamespaceCount(v7), (int)v10 < v8)
    && (v11 = *(struct _DPA **)(v9 + 96)) != 0LL
    && (Ptr = (char *)DPA_GetPtr(v11, v10)) != 0LL )
  {
    if ( a3 )
      *a3 = *(struct _GUID *)(Ptr + 8);
    if ( a4 )
    {
      v13 = *(struct IShellFolder **)Ptr;
      *a4 = *(struct IShellFolder **)Ptr;
      if ( v13 )
        ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->AddRef)(v13);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v5;
}
