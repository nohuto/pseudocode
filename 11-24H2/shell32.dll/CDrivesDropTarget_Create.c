/*
 * XREFs of CDrivesDropTarget_Create
 * Callers:
 *     SHELL32_CDrivesDropTarget_Create
 * Callees:
 *     ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrivesDropTarget_Create(HWND a1, const ITEMIDLIST *a2, _QWORD *a3)
{
  CIDLDropTarget *v6; // rax
  CIDLDropTarget *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CIDLDropTarget *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CIDLDropTarget::CIDLDropTarget(v6, a1);
    *(_QWORD *)v7 = &CDrivesDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)v7 + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
    v8 = CIDLDropTarget::_Init((struct _ITEMIDLIST_RELATIVE **)v7, a2);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(CIDLDropTarget *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_00000122_0000_0000_c000_000000000046,
             a3);
    }
    (*(void (__fastcall **)(CIDLDropTarget *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
