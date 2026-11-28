/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1800D664C
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1804507A0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180027BBC (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x1800D6820 (BindCtx_RegisterUIWindow_0.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x1800D68AC (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D796C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z @ 0x18022D31C (-_SetUrl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804526C4 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        unsigned int a2,
        char a3,
        const unsigned __int16 *a4,
        unsigned __int16 *pszUrl,
        unsigned int *pcchCanonicalized)
{
  HRESULT CanContinue; // ebx
  struct IBindCtx *v11; // rcx
  IBindCtx *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  IBindCtx *v15; // rcx
  int *psfgaoOut; // [rsp+20h] [rbp-50h]
  int *v18; // [rsp+28h] [rbp-48h]
  struct ISearchContext *v19; // [rsp+30h] [rbp-40h]
  IBindCtx *v20; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-18h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4, a2, *pcchCanonicalized, pszUrl, psfgaoOut, v18, v19);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW(pszUrl, pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, pszUrl, 2u);
        Str_SetPtrW((LPWSTR *)(a1 + 24), pszUrl);
        v20 = 0LL;
        v12 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v23[1] = 0LL;
          v23[0] = L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(v11, (const struct BINDCTX_PARAM *)v23, 1u, &v20);
          v12 = v20;
        }
        v13 = *(_QWORD *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow_0(v12, v13, &pbc);
        ppidl = 0LL;
        CanContinue = SHParseDisplayName(pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0
          || (a3 & 2) != 0
          && (v14 = *(_QWORD *)(a1 + 88),
              v20 = 0LL,
              BindCtx_RegisterUIWindow_0(0LL, v14, &v20),
              CanContinue = SHParseDisplayName(pszUrl, v20, &ppidl, 0, 0LL),
              SafeRelease<IViewSettings>((__int64 *)&v20),
              CanContinue >= 0) )
        {
          CShellUrl::_SetPidl((CShellUrl *)a1, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          ILFree(ppidl);
        }
        if ( v12 )
          ((void (__fastcall *)(IBindCtx *))v12->lpVtbl->Release)(v12);
        v15 = pbc;
        pbc = 0LL;
        if ( v15 )
          ((void (__fastcall *)(IBindCtx *))v15->lpVtbl->Release)(v15);
      }
    }
  }
  return (unsigned int)CanContinue;
}
