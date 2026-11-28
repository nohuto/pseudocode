/*
 * XREFs of ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180311710
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x180312910 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::Next(
        struct _DPA **this,
        int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int v8; // r9d
  unsigned int v9; // esi
  struct _DPA *v10; // rcx
  unsigned int v11; // eax
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct IExplorerCommand **); // rax
  int v13; // eax
  unsigned int v14; // eax

  if ( a4 )
    *a4 = 0;
  v8 = CTopViewCommandEnumerator::_EnsureCommandDPA((CTopViewCommandEnumerator *)this);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v8 = 1;
    do
    {
      if ( a2 == v9 )
        break;
      v10 = this[9];
      if ( v10 )
      {
        v11 = *(_DWORD *)v10;
      }
      else
      {
        v11 = 0;
        v10 = 0LL;
      }
      if ( *((_DWORD *)this + 3) >= v11 )
        break;
      Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct IExplorerCommand **))DPA_GetPtr(
                                                                                   v10,
                                                                                   *((unsigned int *)this + 3));
      v13 = (**Ptr)(Ptr, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &a3[v9]);
      ++*((_DWORD *)this + 3);
      v8 = v13;
      v14 = v9 + 1;
      if ( v8 < 0 )
        v14 = v9;
      v9 = v14;
    }
    while ( v8 >= 0 );
    if ( a4 )
      *a4 = v9;
  }
  return (unsigned int)v8;
}
