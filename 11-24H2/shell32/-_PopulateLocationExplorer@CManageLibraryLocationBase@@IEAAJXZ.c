/*
 * XREFs of ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051C1E4
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803841B0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18051B96C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180518554 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x180519A48 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180519D7C (-_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051C88C (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_PopulateLocationExplorer(CManageLibraryLocationBase *this)
{
  int i; // ebx
  __int64 v3; // rcx
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct IShellItem *v8; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+58h] [rbp-18h] BYREF

  i = CManageLibraryLocationBase::_SetUpExplorerBrowser((IUnknown *)this);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 56LL))(*((_QWORD *)this + 43));
    if ( i >= 0 )
    {
      v3 = *((_QWORD *)this + 40);
      v10 = 0LL;
      i = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v3 + 56LL))(
            v3,
            3LL,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v10);
      if ( i >= 0 )
      {
        v11 = 0;
        v4 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v11); i >= 0; ++v4 )
        {
          if ( v4 >= v11 )
            break;
          v8 = 0LL;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v10 + 32LL))(
                v10,
                v4,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v8);
          if ( i >= 0 )
          {
            i = CManageLibraryLocationBase::_AddItemToView(this, v8);
            ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( i >= 0 )
        {
          v5 = *((_QWORD *)this + 40);
          v8 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IShellItem **))(*(_QWORD *)v5 + 72LL))(
                 v5,
                 2LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v8) < 0 )
            goto LABEL_16;
          v11 = 0;
          v9 = 0LL;
          i = FindItemInView(
                *((struct IResultsFolderEx **)this + 43),
                *((struct IFolderView2 **)this + 44),
                (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                v8,
                &v9,
                &v11,
                0LL);
          if ( !i )
          {
            i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v8, 0, 1);
            if ( i >= 0 )
              i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 44) + 120LL))(
                    *((_QWORD *)this + 44),
                    (unsigned int)v11,
                    4LL);
            ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
          }
          ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
          if ( i >= 0 )
          {
LABEL_16:
            v6 = *((_QWORD *)this + 40);
            v8 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IShellItem **))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   3LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v8) < 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 112LL))(this);
            v11 = 0;
            v9 = 0LL;
            i = FindItemInView(
                  *((struct IResultsFolderEx **)this + 43),
                  *((struct IFolderView2 **)this + 44),
                  (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                  v8,
                  &v9,
                  &v11,
                  0LL);
            if ( !i )
            {
              i = CManageLibraryLocationBase::_ChangeDefaultSave((__int64)this, (IUnknown *)v8, 1u, 1);
              ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
            }
            ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
            if ( i >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 112LL))(this);
          }
        }
      }
    }
  }
  return (unsigned int)i;
}
