/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005268C
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800519D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x18018B0A4 (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801A49C0 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801D9264 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180543114 (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, struct _GUID *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  CContextMenuOnContextMenuArray *v8; // rax
  CContextMenuOnContextMenuArray *v9; // rax
  unsigned int v10; // r8d
  CContextMenuOnContextMenuArray *v11; // rdi
  struct IContextMenu *v13; // [rsp+30h] [rbp-30h] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  struct IContextMenu *v15; // [rsp+40h] [rbp-20h] BYREF
  struct IContextMenu *v16[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v14 = 0LL;
  v6 = CDefView::_Create_BackgrndHMENU(this, 0, a3, &v14);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    v7 = *((_QWORD *)this + 88);
    if ( !v7 )
      v7 = *((_QWORD *)this + 78);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IContextMenu **))(*(_QWORD *)v7 + 64LL))(
           v7,
           *((_QWORD *)this + 89),
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v13) < 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, struct _GUID *))v14)(v14, a2, a3);
    }
    else
    {
      v15 = 0LL;
      v16[0] = (struct IContextMenu *)v14;
      v16[1] = v13;
      v8 = (CContextMenuOnContextMenuArray *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 && (v9 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v8), (v11 = v9) != 0LL) )
      {
        v6 = CContextMenuOnContextMenuArray::Initialize(v9, v16, v10);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, GUID *, struct IContextMenu **))v11)(
                 v11,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &v15);
        (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v6 >= 0 )
        {
          v6 = CDefView::_TryModifyMenu(this, v15, 1, a2, (void **)a3);
          ((void (__fastcall *)(struct IContextMenu *))v15->lpVtbl->Release)(v15);
        }
      }
      else
      {
        v6 = -2147024882;
      }
      ((void (__fastcall *)(struct IContextMenu *))v13->lpVtbl->Release)(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v6;
}
