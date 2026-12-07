/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, struct _GUID *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  CContextMenuOnContextMenuArray *v8; // rax
  CContextMenuOnContextMenuArray *v9; // rax
  CContextMenuOnContextMenuArray *v10; // rdi
  struct IContextMenu *v12; // [rsp+30h] [rbp-30h] BYREF
  void *v13; // [rsp+38h] [rbp-28h] BYREF
  struct IContextMenu *v14; // [rsp+40h] [rbp-20h] BYREF
  struct IContextMenu *v15[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v13 = 0LL;
  v6 = CDefView::_Create_BackgrndHMENU(this, 0, a3, &v13);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v7 = *((_QWORD *)this + 88);
    if ( !v7 )
    {
      v7 = *((_QWORD *)this + 78);
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IContextMenu **))(*(_QWORD *)v7 + 64LL))(
           v7,
           *((_QWORD *)this + 89),
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v12) < 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, struct _GUID *))v13)(v13, a2, a3);
    }
    else
    {
      v14 = 0LL;
      v15[0] = (struct IContextMenu *)v13;
      v15[1] = v12;
      v8 = (CContextMenuOnContextMenuArray *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 && (v9 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v8), (v10 = v9) != 0LL) )
      {
        v6 = CContextMenuOnContextMenuArray::Initialize(v9, v15);
        if ( v6 >= 0 )
        {
          v6 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, GUID *, struct IContextMenu **))v10)(
                 v10,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &v14);
        }
        (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v6 >= 0 )
        {
          v6 = CDefView::_TryModifyMenu(this, v14, 1, a2, (void **)a3);
          ((void (__fastcall *)(struct IContextMenu *))v14->lpVtbl->Release)(v14);
        }
      }
      else
      {
        v6 = -2147024882;
      }
      ((void (__fastcall *)(struct IContextMenu *))v12->lpVtbl->Release)(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v6;
}
