/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18051E2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     CanIncludeInLibrary @ 0x18013F3B8 (CanIncludeInLibrary.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180182BC0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18021933C (ShouldAllowLibraryEditing.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x1802B0EA8 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x18051F688 (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18051F72C (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x18051F9E0 (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x18052210C (IsInUsersLibrariesFolder.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  int ShellItemBasedOnSelectionModel; // r12d
  struct IShellItem *v8; // rdi
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  __int64 *v18; // rcx
  _BYTE v19[8]; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+48h] [rbp-38h] BYREF
  __int128 v23; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v24; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 1;
  v6 = 0;
  v20 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     &v20);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_5;
  v8 = v20;
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  *((_QWORD *)this + 3) = v8;
  ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->AddRef)(v8);
  if ( *((_DWORD *)this + 4) == 7 )
  {
    if ( (unsigned int)CanIncludeInLibrary(v20) )
    {
LABEL_4:
      *a4 = 0;
      goto LABEL_5;
    }
    goto LABEL_5;
  }
  if ( !(unsigned int)ShouldAllowLibraryEditing(v20) )
    goto LABEL_5;
  v24 = 0LL;
  v11 = (unsigned int)GetKnownFolderId(v20, &v24, v10) >> 31;
  v12 = *((_DWORD *)this + 4);
  if ( !v12 )
    goto LABEL_4;
  v13 = v12 - 1;
  if ( !v13 )
  {
    v11 = (unsigned __int8)v11 ^ 1;
    goto LABEL_33;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v11 = (unsigned __int8)v11;
LABEL_33:
    *a4 = v11;
    goto LABEL_5;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 && (v17 = v16 - 1) != 0 )
    {
      if ( v17 == 1 )
        goto LABEL_4;
      *a4 = 0;
      v21 = 0LL;
      if ( (int)SHLoadLibraryFromItem((__int64)v20, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v21) >= 0 )
      {
        v22 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 104LL))(v21, &v22) >= 0 )
        {
          v23 = 0LL;
          if ( (int)s_LSCTToFolderType(*((unsigned int *)this + 4), &v23) >= 0 && _(&v22, &v23) )
            *a4 |= 8u;
        }
      }
      v18 = &v21;
    }
    else
    {
      *(_QWORD *)&v23 = 0LL;
      if ( (int)SHLoadLibraryFromItem((__int64)v20, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v23) >= 0 )
      {
        *(_QWORD *)&v22 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int128 *))(*(_QWORD *)v23 + 56LL))(
               v23,
               3LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v22) >= 0 )
        {
          LODWORD(v21) = 0;
          if ( (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v21) >= 0 )
          {
            LOBYTE(v6) = (unsigned int)v21 <= 1;
            *a4 = v6;
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
      }
      v18 = (__int64 *)&v23;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v18);
    goto LABEL_5;
  }
  if ( (unsigned int)IsInUsersLibrariesFolder(v20) )
  {
    if ( !(unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() )
    {
      v19[0] = 0;
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v20, v19);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        *a4 = v19[0] != 0 ? 8 : 0;
    }
  }
LABEL_5:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
