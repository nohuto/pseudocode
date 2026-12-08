/*
 * XREFs of ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 * Callers:
 *     ?_HasFiles@CCDBurn@@CAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??0CDummyUnknown@@QEAA@AEBU_GUID@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z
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
  {
    return (unsigned int)-2147024882;
  }
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    BindCtx = SHAddSkipBindCtx(*a3, v9 + 1);
    if ( BindCtx < 0 )
    {
      SafeRelease<IViewSettings>((IUnknown *)a3);
    }
  }
  CDummyUnknown::Release((CDummyUnknown *)v9);
  return (unsigned int)BindCtx;
}
