/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_AddStorageToJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct IStorage *a4,
        PCWSTR pszPathIn,
        unsigned int a6)
{
  HRESULT v11; // ebx
  HRESULT v12; // eax
  HRESULT v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  bool v16; // zf
  struct tagSTATSTG v17; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSTATSTG pszMore; // [rsp+90h] [rbp-70h] BYREF
  int v19; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-18h] BYREF
  struct IStorage *v21; // [rsp+F0h] [rbp-10h] BYREF
  struct IFsiDirectoryItem *v22; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR String1[264]; // [rsp+310h] [rbp+210h] BYREF

  if ( *((_DWORD *)this + 178) )
  {
    return 2147943623LL;
  }
  v20 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, __int64 *))a4->lpVtbl->EnumElements)(
          a4,
          0LL,
          0LL,
          0LL,
          &v20);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 40LL))(v20);
    if ( v11 >= 0 )
    {
      memset_0(&pszMore, 0, sizeof(pszMore));
      v19 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v20 + 24LL))(
              v20,
              1LL,
              &pszMore,
              &v19);
LABEL_6:
      v11 = v12;
      v13 = 0;
      while ( v11 >= 0 )
      {
        if ( !v19 )
        {
          v11 = 0;
          break;
        }
        if ( pszMore.type == 1 )
        {
          v22 = 0LL;
          v17 = pszMore;
          v14 = CCDBurn::_CreateDirInJolietImage((CCDBurn *)1, a2, a3, &v17, &v22);
          v11 = v14;
          if ( v14 < 0 )
          {
            if ( v14 == -1062555360 )
            {
              *((_QWORD *)this + 94) = *((_QWORD *)this + 92) - *((_QWORD *)this + 93);
            }
            else
            {
              *((_QWORD *)this + 94) = 0LL;
            }
          }
          else
          {
            v21 = 0LL;
            v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _QWORD, _DWORD, struct IStorage **))a4->lpVtbl->OpenStorage)(
                    a4,
                    pszMore.pwcsName,
                    0LL,
                    0LL,
                    0LL,
                    0,
                    &v21);
            if ( v11 >= 0 )
            {
              v11 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore.pwcsName);
              if ( v11 >= 0 )
              {
                v11 = CCDBurn::_AddStorageToJolietImage(this, a2, v22, v21, pszPathOut, a6 + 1);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
        }
        else if ( pszMore.type == 2 )
        {
          v15 = 1;
          if ( !a6 )
          {
            if ( CompareStringOrdinal(pszMore.pwcsName, -1, L"desktop.ini", -1, 1) == 2
              && (int)CCDBurn::_GetStagingAreaLocalizedResource((char *)pszPathOut) >= 0
              && (unsigned int)GetShellClassInfo(
                                 (__int64)pszPathIn,
                                 (__int64)L"LocalizedResourceName",
                                 (__int64)String1,
                                 260LL) )
            {
              v16 = CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2;
              v13 = 0;
              if ( v16 )
              {
                v15 = a6;
              }
            }
            else
            {
              v13 = 0;
            }
          }
          if ( v15 )
          {
            v17 = pszMore;
            v13 = CCDBurn::_AddStreamToJolietImage(this, a2, a3, a4, &v17, pszPathIn);
          }
          v11 = v13;
        }
        CoTaskMemFree(pszMore.pwcsName);
        v13 = 0;
        if ( !*((_DWORD *)this + 178) )
        {
          if ( v11 < 0 )
          {
            break;
          }
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v20 + 24LL))(
                  v20,
                  1LL,
                  &pszMore,
                  &v19);
          goto LABEL_6;
        }
        v11 = -2147023673;
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  return (unsigned int)v11;
}
