/*
 * XREFs of ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SetUrl@CShellUrl@@AEAAJPEBGK@Z
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_RegisterUIWindow_0
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_ParseURLFromOutsideSource(
        __int64 a1,
        char a2,
        char a3,
        char *a4,
        char *pszUrl,
        DWORD *pcchCanonicalized)
{
  int CanContinue; // ebx
  struct IBindCtx *v11; // rcx
  IBindCtx *v12; // rdi
  HWND v13; // rdx
  HWND v14; // rdx
  IBindCtx *v15; // rcx
  IBindCtx *v17; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-18h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)a1);
  if ( CanContinue >= 0 )
  {
    CanContinue = IURLQualifyWithContext(a4, a2, *pcchCanonicalized, pszUrl);
    if ( CanContinue >= 0 )
    {
      CanContinue = UrlCanonicalizeW((PCWSTR)pszUrl, (PWSTR)pszUrl, pcchCanonicalized, 0x4000000u);
      if ( CanContinue >= 0 )
      {
        CShellUrl::_SetUrl((CShellUrl *)a1, (const unsigned __int16 *)pszUrl, 2);
        Str_SetPtrW((LPWSTR *)(a1 + 24), (LPCWSTR)pszUrl);
        v17 = 0LL;
        v12 = 0LL;
        if ( (a3 & 1) != 0 )
        {
          v20[1] = 0LL;
          v20[0] = L"Parse Prefer Folder Browsing";
          BindCtx_RegisterObjectParams(v11, (const struct BINDCTX_PARAM *)v20, 1u, &v17);
          v12 = v17;
        }
        v13 = *(HWND *)(a1 + 88);
        pbc = 0LL;
        BindCtx_RegisterUIWindow_0(v12, v13, &pbc);
        ppidl = 0LL;
        CanContinue = SHParseDisplayName((PCWSTR)pszUrl, pbc, &ppidl, 0, 0LL);
        if ( CanContinue >= 0
          || (a3 & 2) != 0
          && (v14 = *(HWND *)(a1 + 88),
              v17 = 0LL,
              BindCtx_RegisterUIWindow_0(0LL, v14, &v17),
              CanContinue = SHParseDisplayName((PCWSTR)pszUrl, v17, &ppidl, 0, 0LL),
              SafeRelease<IViewSettings>((IUnknown *)&v17),
              CanContinue >= 0) )
        {
          CShellUrl::_SetPidl((CShellUrl *)a1, ppidl);
          ILFree(ppidl);
        }
        if ( v12 )
        {
          ((void (__fastcall *)(IBindCtx *))v12->lpVtbl->Release)(v12);
        }
        v15 = pbc;
        pbc = 0LL;
        if ( v15 )
        {
          ((void (__fastcall *)(IBindCtx *))v15->lpVtbl->Release)(v15);
        }
      }
    }
  }
  return (unsigned int)CanContinue;
}
