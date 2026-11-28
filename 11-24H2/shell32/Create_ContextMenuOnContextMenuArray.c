/*
 * XREFs of Create_ContextMenuOnContextMenuArray @ 0x180191CF0
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3340 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x180191D94 (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180532B54 (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Create_ContextMenuOnContextMenuArray(struct IContextMenu **a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  CContextMenuOnContextMenuArray *v7; // rax
  int v8; // edi
  CContextMenuOnContextMenuArray *v10; // rax
  unsigned int v11; // r8d
  CContextMenuOnContextMenuArray *v12; // rbx

  *a4 = 0LL;
  v7 = (CContextMenuOnContextMenuArray *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v10 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v7), (v12 = v10) != 0LL) )
  {
    v8 = CContextMenuOnContextMenuArray::Initialize(v10, a1, v11);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, __int64, _QWORD *))v12)(v12, a3, a4);
    (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
