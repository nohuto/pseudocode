/*
 * XREFs of ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803AB9A0
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803AB388 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803AB608 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180027BBC (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D7ECC (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1803AB0A0 (BindCtx_CreateWithObjectParam_4.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1803AB14C (BindCtx_RegisterFolderEnumMode.c)
 *     ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x1803AB2C0 (-DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z.c)
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x1803ACAB0 (-GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z @ 0x1803ACE18 (-GetUsersFilesDescriptionFromPayload@@YAJPEBG00AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetIDListAndUserFromPayload(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        unsigned __int16 **a7)
{
  int UsersFilesDescriptionFromPayload; // ebx
  unsigned __int16 *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  const wchar_t *v13; // rax
  LPITEMIDLIST v14; // r14
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HLOCAL hMem; // [rsp+40h] [rbp-51h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-41h] BYREF
  void *v20; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-31h] BYREF

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  v20 = 0LL;
  UsersFilesDescriptionFromPayload = GetUsersFilesDescriptionFromPayload(a2, a3, a4, (const struct _GUID *)a4, &v20);
  if ( UsersFilesDescriptionFromPayload >= 0 )
  {
    v19 = 0LL;
    v10 = 0LL;
    pidl = 0LL;
    UsersFilesDescriptionFromPayload = (**(__int64 (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))v20)(
                                         v20,
                                         &GUID_bf93d219_9b34_44e2_a410_c83b0e24a6c8,
                                         &pidl);
    if ( UsersFilesDescriptionFromPayload >= 0 )
    {
      UsersFilesDescriptionFromPayload = DisplayNameFromObjectWithOwner((struct IObjectWithOwner *)pidl, &v19);
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      v10 = v19;
    }
    if ( UsersFilesDescriptionFromPayload >= 0 )
    {
      pidl = 0LL;
      if ( a5 )
      {
        v21[0] = L"UsersFilesDescription";
        v21[1] = v20;
        v13 = L"GHOSTED:1";
        if ( a5 != 1 )
          v13 = L"GHOSTED:0";
        v21[2] = v13;
        v21[3] = 0LL;
        v11 = BindCtx_RegisterObjectParams(
                (struct IBindCtx *)a5,
                (const struct BINDCTX_PARAM *)v21,
                2u,
                (struct IBindCtx **)&pidl);
      }
      else
      {
        v11 = BindCtx_CreateWithObjectParam_4(0LL, (CDummyUnknown *)v20, (__int64 *)&pidl);
      }
      UsersFilesDescriptionFromPayload = v11;
      if ( v11 >= 0 )
      {
        v19 = 0LL;
        v14 = pidl;
        UsersFilesDescriptionFromPayload = BindCtx_RegisterFolderEnumMode((IBindCtx *)pidl, v12, (LPBC *)&v19);
        if ( UsersFilesDescriptionFromPayload >= 0 )
        {
          hMem = 0LL;
          UsersFilesDescriptionFromPayload = GetOtherUsersParsingName(a2, v10, (unsigned __int16 **)&hMem);
          if ( UsersFilesDescriptionFromPayload >= 0 )
          {
            QueryInterface = a1->lpVtbl[1].QueryInterface;
            pidl = 0LL;
            UsersFilesDescriptionFromPayload = ((__int64 (__fastcall *)(IUnknown *, _QWORD, unsigned __int16 *, HLOCAL, _QWORD, LPITEMIDLIST *, _QWORD))QueryInterface)(
                                                 a1,
                                                 0LL,
                                                 v19,
                                                 hMem,
                                                 0LL,
                                                 &pidl,
                                                 0LL);
            if ( UsersFilesDescriptionFromPayload >= 0 )
            {
              UsersFilesDescriptionFromPayload = SHFullIDListFromFolderAndRelativeItem(
                                                   a1,
                                                   (const struct _ITEMIDLIST_RELATIVE *)pidl,
                                                   a6);
              if ( UsersFilesDescriptionFromPayload >= 0 && a7 )
              {
                *a7 = v10;
                v10 = 0LL;
              }
              ILFree(pidl);
            }
            LocalFree(hMem);
          }
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&v14->mkid.cb + 16LL))(v14);
      }
      CoTaskMemFree(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)UsersFilesDescriptionFromPayload;
}
