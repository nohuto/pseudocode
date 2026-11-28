/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x1803A32FC
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803A3B50 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801188F0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     BindCtx_AddObjectParam_4 @ 0x180118A38 (BindCtx_AddObjectParam_4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x1803A2DB0 (--0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rsi
  int BindCtx; // ebx

  *a3 = 0LL;
  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 || (v6 = CDummyUnknown::CDummyUnknown(v5, FEM_NAVIGATION)) == 0LL )
    return (unsigned int)-2147024882;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
    goto LABEL_6;
  }
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
LABEL_6:
    BindCtx = BindCtx_AddObjectParam_4((__int64)*a3, (__int64)L"Folder Enum Mode", v6);
    if ( BindCtx < 0 )
      SafeRelease<IViewSettings>((__int64 *)a3);
  }
  CDummyUnknown::Release(v6);
  return (unsigned int)BindCtx;
}
