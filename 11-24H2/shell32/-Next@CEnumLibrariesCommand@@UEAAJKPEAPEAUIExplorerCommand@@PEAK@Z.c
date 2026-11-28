/*
 * XREFs of ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18051EE50
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18051F1B0 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumLibrariesCommand::Next(
        struct _DPA **this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r14
  int v8; // ebx
  __int64 v9; // rsi
  struct _DPA *v10; // rcx
  int v11; // eax
  PVOID Ptr; // rax
  HRESULT v13; // eax
  unsigned int v14; // eax

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = CEnumLibrariesCommand::_EnsureCommandDPA((CEnumLibrariesCommand *)this);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    do
    {
      if ( a2 == (_DWORD)v9 )
        break;
      v10 = this[2];
      if ( v10 )
      {
        v11 = *(_DWORD *)v10;
      }
      else
      {
        v11 = 0;
        v10 = 0LL;
      }
      if ( *((_DWORD *)this + 2) >= v11 )
        break;
      Ptr = DPA_GetPtr(v10, *((int *)this + 2));
      v13 = QISearch(
              Ptr,
              &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              (void **)&v6[v9]);
      ++*((_DWORD *)this + 2);
      v8 = v13;
      v14 = v9 + 1;
      if ( v8 < 0 )
        v14 = v9;
      v9 = v14;
    }
    while ( v8 >= 0 );
    if ( !(_DWORD)v9 )
    {
      v8 = 1;
      goto LABEL_16;
    }
    if ( v8 >= 0 )
    {
LABEL_16:
      if ( a4 )
        *a4 = v9;
      return (unsigned int)v8;
    }
    do
    {
      ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
      *v6++ = 0LL;
      --v9;
    }
    while ( v9 );
    if ( a4 )
      *a4 = 0;
  }
  return (unsigned int)v8;
}
