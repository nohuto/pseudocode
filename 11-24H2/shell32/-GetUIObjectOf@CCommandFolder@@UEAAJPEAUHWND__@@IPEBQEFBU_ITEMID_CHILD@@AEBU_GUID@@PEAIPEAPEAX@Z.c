/*
 * XREFs of ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18039EB20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180044910 (SHCreateDefaultContextMenu.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D2DF0 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::GetUIObjectOf(
        CCommandFolder *this,
        HWND a2,
        __int64 a3,
        LPCITEMIDLIST *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int CommandFromItemID; // ebx
  __int64 v9; // r10
  UINT v10; // r11d
  const IID *v12; // rdx
  HWND v13; // r8
  __int64 v14; // r10
  UINT v15; // r11d
  _QWORD *v16; // rcx
  struct IUnknown **v17; // r10
  LPCITEMIDLIST v18; // rdx
  int v19; // eax
  unsigned int v20; // edi
  __int64 (__fastcall *v21)(void *, LPWSTR, _QWORD); // rbx
  unsigned int v22; // eax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-61h] BYREF
  void *v25; // [rsp+80h] [rbp-11h] BYREF
  LPWSTR pszIconFile; // [rsp+88h] [rbp-9h] BYREF
  void *v27; // [rsp+90h] [rbp-1h] BYREF
  int v28; // [rsp+98h] [rbp+7h] BYREF

  *ppv = 0LL;
  CommandFromItemID = -2147467263;
  if ( _(riid, &IID_IDataObject) )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v9 + 64), v10, a4, 0LL, riid, ppv);
  if ( _(&IID_IContextMenu, riid) )
  {
    pdcm.hwnd = v13;
    if ( v14 )
      pdcm.pcmcb = (IContextMenuCB *)(v14 + 16);
    else
      pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)v14;
    memset(&pdcm.punkAssociationInfo, 0, 24);
    pdcm.cidl = v15;
    *(&pdcm.cidl + 1) = 0;
    pdcm.apidl = a4;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v12, ppv);
  }
  if ( v15 == 1 && (_(riid, &IID_IExtractIconA) || _(v16, &IID_IExtractIconW)) )
  {
    v18 = *a4;
    v27 = 0LL;
    CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                          v17,
                          (const struct _ITEMID_CHILD *)v18,
                          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                          &v27);
    if ( CommandFromItemID >= 0 )
    {
      pszIconFile = 0LL;
      v19 = (*(__int64 (__fastcall **)(void *, _QWORD, LPWSTR *))(*(_QWORD *)v27 + 32LL))(v27, 0LL, &pszIconFile);
      CommandFromItemID = v19;
      if ( v19 >= 0 )
      {
        if ( v19 )
        {
          CommandFromItemID = -2147467259;
        }
        else
        {
          v28 = 0;
          v20 = 2;
          if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v27 + 72LL))(v27, &v28) >= 0 )
            v20 = (v28 & 0x10) != 0 ? 514 : 1026;
          v25 = 0LL;
          CommandFromItemID = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v25);
          if ( CommandFromItemID >= 0 )
          {
            CommandFromItemID = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, v20);
            if ( CommandFromItemID >= 0 )
            {
              v21 = *(__int64 (__fastcall **)(void *, LPWSTR, _QWORD))(*(_QWORD *)v25 + 40LL);
              v22 = PathParseIconLocationW(pszIconFile);
              CommandFromItemID = v21(v25, pszIconFile, v22);
              if ( CommandFromItemID >= 0 )
                CommandFromItemID = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))v25)(v25, riid, ppv);
            }
          }
          SafeRelease<IViewSettings>((__int64 *)&v25);
        }
        CoTaskMemFree(pszIconFile);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  return (unsigned int)CommandFromItemID;
}
