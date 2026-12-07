/*
 * XREFs of ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ
 * Callers:
 *     ?Next@CEnumLibrariesCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?GetTitle@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     s_CreateCIncludeInLibraryCommand
 *     ShouldAllowLibraryEditing
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumLibrariesCommand::_EnsureCommandDPA(CEnumLibrariesCommand *this)
{
  int CIncludeInLibraryCommand; // ebx
  HDPA v3; // rax
  char v4; // di
  unsigned int v5; // esi
  WCHAR *v6; // r14
  int v7; // eax
  __int64 v8; // r8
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
    {
      return (unsigned int)-2147024882;
    }
    ppv = 0LL;
    CIncludeInLibraryCommand = SHGetKnownFolderItem(
                                 &FOLDERID_UsersLibraries,
                                 KF_FLAG_DEFAULT,
                                 0LL,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
    if ( CIncludeInLibraryCommand >= 0 )
    {
      v18 = 0LL;
      CIncludeInLibraryCommand = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                   ppv,
                                   0LL,
                                   &BHID_EnumItems,
                                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                                   &v18);
      if ( CIncludeInLibraryCommand >= 0 )
      {
        v4 = 0;
        v5 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v4 )
            {
              goto LABEL_39;
            }
            v17 = 0LL;
            v6 = 0LL;
            lpString2 = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItem **))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   1LL,
                   &v17);
            CIncludeInLibraryCommand = v7;
            if ( !v7 )
            {
              break;
            }
            if ( v7 == 1 )
            {
              CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(0LL, (CLibraryBaseRibbonCommand **)&lpString2);
              if ( CIncludeInLibraryCommand >= 0 )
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
            if ( CIncludeInLibraryCommand < 0 )
            {
              goto LABEL_39;
            }
          }
          *(_OWORD *)lpString1 = 0LL;
          v9 = (unsigned int)GetKnownFolderId(v17, (struct _GUID *)lpString1, v8) >> 31;
          if ( !ShouldAllowLibraryEditing(v17) )
          {
            goto LABEL_38;
          }
          if ( !(_BYTE)v9 || v5 < 0x2D )
          {
            CIncludeInLibraryCommand = s_CreateCIncludeInLibraryCommand(
                                         (__int64)v17,
                                         (CLibraryBaseRibbonCommand **)&lpString2);
            if ( CIncludeInLibraryCommand >= 0 )
            {
              v10 = (_BYTE)v9 == 0;
              v6 = (WCHAR *)lpString2;
              if ( !v10 )
              {
                ++v5;
              }
LABEL_20:
              if ( v6 )
              {
                if ( v4 )
                {
                  CIncludeInLibraryCommand = -2147024882;
                  if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v6) != -1 )
                  {
                    CIncludeInLibraryCommand = 0;
                  }
                }
                else
                {
                  lpString1[0] = 0LL;
                  CIncludeInLibraryCommand = CIncludeInLibraryCommand::GetTitle(
                                               (CIncludeInLibraryCommand *)(v6 + 8),
                                               0LL,
                                               (unsigned __int16 **)lpString1);
                  if ( CIncludeInLibraryCommand >= 0 )
                  {
                    v11 = 0;
                    while ( CIncludeInLibraryCommand >= 0 )
                    {
                      v12 = (struct _DPA *)*((_QWORD *)this + 2);
                      if ( v12 )
                      {
                        v13 = *(_DWORD *)v12;
                      }
                      else
                      {
                        v13 = 0;
                      }
                      if ( v11 >= v13 )
                      {
                        goto LABEL_33;
                      }
                      lpString2 = 0LL;
                      Ptr = (char *)DPA_GetPtr(v12, v11);
                      CIncludeInLibraryCommand = CIncludeInLibraryCommand::GetTitle(
                                                   (CIncludeInLibraryCommand *)(Ptr + 16),
                                                   0LL,
                                                   (unsigned __int16 **)&lpString2);
                      if ( CIncludeInLibraryCommand >= 0 )
                      {
                        if ( CompareStringW(0x400u, 9u, lpString1[0], -1, lpString2, -1) == 1 )
                        {
                          CoTaskMemFree((LPVOID)lpString2);
LABEL_33:
                          CIncludeInLibraryCommand = 0;
                          if ( DPA_InsertPtr(*((HDPA *)this + 2), v11, v6) == -1 )
                          {
                            CIncludeInLibraryCommand = -2147024882;
                          }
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
    return (unsigned int)CIncludeInLibraryCommand;
  }
  return 0;
}
