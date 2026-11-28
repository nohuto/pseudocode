/*
 * XREFs of ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x1802EE5D4
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1802EEE68 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_GetCBText(
        CDefView *this,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int16 **pwszDst,
        unsigned int cwchBuf)
{
  IUnknown **v9; // rcx
  struct _GUID *v10; // r8
  int v11; // eax
  IUnknown **v12; // rcx
  __int64 v13; // rbx
  struct _GUID *v14; // r8
  __int64 (__fastcall *v15)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  int v16; // eax
  IUnknown **v17; // rcx
  struct _GUID *v18; // r8
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  CHAR pszSrc[272]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)pwszDst = 0;
  v9 = (IUnknown **)*((_QWORD *)this + 116);
  if ( v9 )
  {
    v10 = (struct _GUID *)(((unsigned __int64)(unsigned __int16)cwchBuf << 16) | (unsigned __int16)(a2 - 29184));
    if ( (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v9)[3].lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      v11 = CBaseShellFolderViewCB::MessageSFVCB(v9, 0x41u, v10, pwszDst);
    else
      v11 = ((__int64 (__fastcall *)(IUnknown **, __int64, struct _GUID *, unsigned __int16 **))(*v9)[3].lpVtbl)(
              v9,
              65LL,
              v10,
              pwszDst);
  }
  else
  {
    v11 = -2147467263;
  }
  if ( v11 < 0 )
  {
    v12 = (IUnknown **)*((_QWORD *)this + 116);
    v13 = (unsigned __int16)(a2 - 29184);
    if ( v12
      && ((v14 = (struct _GUID *)((unsigned int)v13 | 0x1040000LL),
           v15 = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v12)[3].lpVtbl,
           v15 != CBaseShellFolderViewCB::MessageSFVCB)
        ? (v16 = v15(v12, 69u, v14, (unsigned __int16 **)pszSrc))
        : (v16 = CBaseShellFolderViewCB::MessageSFVCB(v12, 0x45u, v14, (unsigned __int16 **)pszSrc)),
          v16 >= 0) )
    {
      SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, cwchBuf);
    }
    else
    {
      v17 = (IUnknown **)*((_QWORD *)this + 116);
      if ( v17 )
      {
        v18 = (struct _GUID *)(v13 | ((unsigned __int64)(unsigned __int16)cwchBuf << 16));
        lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v17)[3].lpVtbl;
        if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v17, 3u, v18, pwszDst);
        else
          lpVtbl(v17, 3u, v18, pwszDst);
      }
    }
  }
}
