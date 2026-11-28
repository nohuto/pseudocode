/*
 * XREFs of ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180082B98
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x180070D04 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x1802BA208 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803A3B50 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18047BE64 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     BindCtx_AddObjectParam_5 @ 0x18022E780 (BindCtx_AddObjectParam_5.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParams(
        struct IBindCtx *a1,
        const struct BINDCTX_PARAM *a2,
        unsigned int a3,
        struct IBindCtx **a4)
{
  LPBC v4; // rcx
  unsigned int v8; // edi
  HRESULT BindCtx; // ebx
  __int64 v10; // rbp
  __int64 v11; // r14
  LPBC ppbc[2]; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  ppbc[0] = 0LL;
  v8 = 0;
  BindCtx = 1;
  while ( v8 < a3 )
  {
    v10 = *((_QWORD *)a2 + 2 * v8 + 1);
    v11 = *((_QWORD *)a2 + 2 * v8);
    if ( v4 )
    {
      ((void (__fastcall *)(LPBC))v4->lpVtbl->AddRef)(v4);
    }
    else
    {
      BindCtx = CreateBindCtx(0, ppbc);
      if ( BindCtx < 0 )
        goto LABEL_7;
    }
    BindCtx = BindCtx_AddObjectParam_5(ppbc[0], v11, v10);
    if ( BindCtx < 0 )
    {
      SafeRelease<IViewSettings>((__int64 *)ppbc);
LABEL_12:
      SafeRelease<IViewSettings>((__int64 *)a4);
      return (unsigned int)BindCtx;
    }
LABEL_7:
    if ( BindCtx < 0 )
      goto LABEL_12;
    v4 = ppbc[0];
    if ( v8 )
    {
      ((void (__fastcall *)(LPBC))ppbc[0]->lpVtbl->Release)(ppbc[0]);
      v4 = ppbc[0];
      ++v8;
    }
    else
    {
      *a4 = ppbc[0];
      v8 = 1;
    }
  }
  return (unsigned int)BindCtx;
}
