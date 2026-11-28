/*
 * XREFs of ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x180167138
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180166F40 (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::Init(IconLayoutEngine *this, struct IListControl *a2, struct IShellFolder2 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( *((struct IListControl **)this + 22) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IListControl *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *((struct IShellFolder2 **)this + 23) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IShellFolder2 *))a3->lpVtbl->AddRef)(a3);
    v7 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = a3;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
