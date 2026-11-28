/*
 * XREFs of ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A8E1C
 * Callers:
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180259B7C (-_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1802F9570 (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x18002756C (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801188F0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@AEBU_GUID@@@Z @ 0x18024EB30 (--0CDummyUnknown@@QEAA@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall BindCtx_AddSkipBindCtx(struct IBindCtx *a1, const struct _GUID *a2, struct IBindCtx **a3)
{
  CDummyUnknown *v5; // rax
  int BindCtx; // ebx
  CDummyUnknown *v8; // rax
  struct IUnknown *v9; // rsi

  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  v8 = CDummyUnknown::CDummyUnknown(v5, a2);
  *a3 = 0LL;
  v9 = (struct IUnknown *)v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    BindCtx = SHAddSkipBindCtx(*a3, v9 + 1);
    if ( BindCtx < 0 )
      SafeRelease<IViewSettings>((__int64 *)a3);
  }
  CDummyUnknown::Release((CDummyUnknown *)v9);
  return (unsigned int)BindCtx;
}
