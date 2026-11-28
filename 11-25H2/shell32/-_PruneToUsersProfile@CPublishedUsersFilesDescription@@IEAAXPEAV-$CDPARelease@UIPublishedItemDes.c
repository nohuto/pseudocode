/*
 * XREFs of ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x18049E620
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18049CC90 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x1801659A8 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A88A0 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CPublishedUsersFilesDescription::_PruneToUsersProfile(__int64 a1, HDPA *a2, char a3)
{
  HRESULT result; // eax
  int v6; // edi
  INT_PTR v7; // rsi
  BOOL v8; // r15d
  __int64 *Ptr; // r14
  BOOL v10; // ebx
  __int64 v11; // rax
  struct IShellItem *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-10h] BYREF

  v14 = 0LL;
  result = SHGetKnownFolderItem(
             &FOLDERID_Libraries,
             KF_FLAG_NO_ALIAS|KF_FLAG_DONT_VERIFY,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&v14);
  if ( result >= 0 )
  {
    if ( *a2 )
    {
      v6 = *(_DWORD *)*a2 - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        do
        {
          v8 = 1;
          Ptr = (__int64 *)DPA_GetPtr(*a2, v7);
          v13 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, GUID *, struct IShellItem **))(*Ptr + 40))(
                 Ptr,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v13) < 0 )
            goto LABEL_14;
          if ( IsLibrary(v13) )
          {
            v12 = 0LL;
            if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v13->lpVtbl->GetParent)(v13, &v12) >= 0 )
            {
              v10 = AreItemsEqualByPath(v12, v14);
              ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
              v8 = !v10;
            }
          }
          else
          {
            v8 = 0;
          }
          ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
          if ( v8
            || a3
            && (v11 = *Ptr,
                LODWORD(v12) = 0,
                (*(int (__fastcall **)(__int64 *, struct IShellItem **))(v11 + 56))(Ptr, &v12) >= 0)
            && !(_DWORD)v12 )
          {
LABEL_14:
            DPA_DeletePtr(*a2, v6);
            (*(void (__fastcall **)(__int64 *))(*Ptr + 16))(Ptr);
          }
          --v7;
          --v6;
        }
        while ( v6 >= 0 );
      }
    }
    return ((__int64 (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
  }
  return result;
}
