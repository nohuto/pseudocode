/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x18051F1B0
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18051EE50 (-Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180182BC0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x18021933C (ShouldAllowLibraryEditing.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18051E570 (-GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x18051F5E0 (s_CreateCIncludeInLibraryCommand.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  int Title; // ebx
  HDPA v3; // rax
  char v4; // di
  unsigned int v5; // esi
  WCHAR *v6; // r14
  int v7; // eax
  int v8; // r8d
  unsigned int v9; // r14d
  bool v10; // zf
  unsigned int v11; // r15d
  struct _DPA *v12; // rcx
  unsigned int v13; // eax
  char *Ptr; // rax
  PCNZWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  PCNZWCH lpString1[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( !*((_QWORD *)this + 2) )
  {
    v3 = DPA_Create(10);
    *((_QWORD *)this + 2) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
    ppv = 0LL;
    Title = SHGetKnownFolderItem(
              &FOLDERID_UsersLibraries,
              KF_FLAG_DEFAULT,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &ppv);
    if ( Title >= 0 )
    {
      v18 = 0LL;
      Title = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                &BHID_EnumItems,
                &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                &v18);
      if ( Title >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v4 )
              goto LABEL_39;
            v17 = 0LL;
            v6 = 0LL;
            lpString2 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   1LL,
                   &v17);
            Title = v7;
            if ( !v7 )
              break;
            if ( v7 == 1 )
            {
              Title = s_CreateCIncludeInLibraryCommand(0LL, &lpString2);
              if ( Title >= 0 )
              {
                v4 = 1;
                v6 = (WCHAR *)lpString2;
                goto LABEL_20;
              }
            }
            else if ( v7 >= 0 )
            {
              goto LABEL_20;
            }
LABEL_38:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
            if ( Title < 0 )
              goto LABEL_39;
          }
          *(_OWORD *)lpString1 = 0LL;
          v9 = (unsigned int)GetKnownFolderId(v17, (struct _GUID *)lpString1, v8) >> 31;
          if ( !(unsigned int)ShouldAllowLibraryEditing(v17) )
            goto LABEL_38;
          if ( !(_BYTE)v9 || v5 < 0x2D )
          {
            Title = s_CreateCIncludeInLibraryCommand(v17, &lpString2);
            if ( Title >= 0 )
            {
              v10 = (_BYTE)v9 == 0;
              v6 = (WCHAR *)lpString2;
              if ( !v10 )
                ++v5;
LABEL_20:
              if ( v6 )
              {
                if ( v4 )
                {
                  Title = -2147024882;
                  if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v6) != -1 )
                    Title = 0;
                }
                else
                {
                  lpString1[0] = 0LL;
                  Title = CIncludeInLibraryCommand::GetTitle(
                            (CIncludeInLibraryCommand *)(v6 + 8),
                            0LL,
                            (unsigned __int16 **)lpString1);
                  if ( Title >= 0 )
                  {
                    v11 = 0;
                    while ( Title >= 0 )
                    {
                      v12 = (struct _DPA *)*((_QWORD *)this + 2);
                      if ( v12 )
                        v13 = *(_DWORD *)v12;
                      else
                        v13 = 0;
                      if ( v11 >= v13 )
                        goto LABEL_33;
                      lpString2 = 0LL;
                      Ptr = (char *)DPA_GetPtr(v12, v11);
                      Title = CIncludeInLibraryCommand::GetTitle(
                                (CIncludeInLibraryCommand *)(Ptr + 16),
                                0LL,
                                (unsigned __int16 **)&lpString2);
                      if ( Title >= 0 )
                      {
                        if ( CompareStringW(0x400u, 9u, lpString1[0], -1, lpString2, -1) == 1 )
                        {
                          CoTaskMemFree((LPVOID)lpString2);
LABEL_33:
                          Title = 0;
                          if ( DPA_InsertPtr(*((HDPA *)this + 2), v11, v6) == -1 )
                            Title = -2147024882;
                          break;
                        }
                        ++v11;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    CoTaskMemFree((LPVOID)lpString1[0]);
                  }
                }
              }
              goto LABEL_38;
            }
            goto LABEL_38;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        }
      }
LABEL_39:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    return (unsigned int)Title;
  }
  return 0;
}
