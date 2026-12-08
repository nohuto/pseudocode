/*
 * XREFs of ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibrariesTransfer::RenameItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        char *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  int Related; // ebx
  __int64 v10; // rcx
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v12; // r8
  const struct _GUID *v13; // r9
  struct IShellItem *v15; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  v17.Ptr = 0LL;
  *a5 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              (__int64)a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v17);
  if ( Related >= 0 )
  {
    Related = StringCchCopyW((char *)pszPath, 260LL, a3);
    if ( Related >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      Related = StringCchCatW(pszPath, 260LL, (char *)L".library-ms");
      if ( Related >= 0 )
      {
        v10 = *((_QWORD *)this + 2);
        v16 = 0LL;
        Related = (*(__int64 (__fastcall **)(__int64, ULONGLONG, WCHAR *, _QWORD, struct IShellItem **))(*(_QWORD *)v10 + 80LL))(
                    v10,
                    v17.Ptr,
                    pszPath,
                    a4,
                    &v16);
        if ( Related >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          v15 = 0LL;
          Related = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem **))lpVtbl->GetParent)(a2, &v15);
          if ( Related >= 0 )
          {
            Related = ReparseItemFromFolderItem(v16, v15, v12, v13, (void **)a5);
            ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
          }
          ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
        }
      }
    }
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v17.Ptr + 16LL))(v17.Ptr);
  }
  return (unsigned int)Related;
}
