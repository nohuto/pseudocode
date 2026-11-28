/*
 * XREFs of ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802536F8
 * Callers:
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x180253540 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802536F8 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x1802536F8 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x180253A74 (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x180255370 (-_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@.c)
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x180259020 (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v16; // edx
  bool v17; // zf
  struct tagSTATSTG v18; // [rsp+40h] [rbp-C0h] BYREF
  struct tagSTATSTG pszMore; // [rsp+90h] [rbp-70h] BYREF
  int v20; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-18h] BYREF
  struct IStorage *v22; // [rsp+F0h] [rbp-10h] BYREF
  struct IFsiDirectoryItem *v23; // [rsp+F8h] [rbp-8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR String1[264]; // [rsp+310h] [rbp+210h] BYREF

  if ( *((_DWORD *)this + 178) )
    return 2147943623LL;
  v21 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, _QWORD, _QWORD, __int64 *))a4->lpVtbl->EnumElements)(
          a4,
          0LL,
          0LL,
          0LL,
          &v21);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 40LL))(v21);
    if ( v11 >= 0 )
    {
      memset_0(&pszMore, 0, sizeof(pszMore));
      v20 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v21 + 24LL))(
              v21,
              1LL,
              &pszMore,
              &v20);
LABEL_6:
      v11 = v12;
      v13 = 0;
      while ( v11 >= 0 )
      {
        if ( !v20 )
        {
          v11 = 0;
          break;
        }
        if ( pszMore.type == 1 )
        {
          v23 = 0LL;
          v18 = pszMore;
          v14 = CCDBurn::_CreateDirInJolietImage((CCDBurn *)1, a2, a3, &v18, &v23);
          v11 = v14;
          if ( v14 < 0 )
          {
            if ( v14 == -1062555360 )
              *((_QWORD *)this + 94) = *((_QWORD *)this + 92) - *((_QWORD *)this + 93);
            else
              *((_QWORD *)this + 94) = 0LL;
          }
          else
          {
            v22 = 0LL;
            v11 = ((__int64 (__fastcall *)(struct IStorage *, LPOLESTR, _QWORD, _QWORD, _QWORD, _DWORD, struct IStorage **))a4->lpVtbl->OpenStorage)(
                    a4,
                    pszMore.pwcsName,
                    0LL,
                    0LL,
                    0LL,
                    0,
                    &v22);
            if ( v11 >= 0 )
            {
              v11 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore.pwcsName);
              if ( v11 >= 0 )
                v11 = CCDBurn::_AddStorageToJolietImage(this, a2, v23, v22, pszPathOut, a6 + 1);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
        }
        else if ( pszMore.type == 2 )
        {
          v15 = 1;
          if ( !a6 )
          {
            if ( CompareStringOrdinal(pszMore.pwcsName, -1, L"desktop.ini", -1, 1) == 2
              && (int)CCDBurn::_GetStagingAreaLocalizedResource(pszPathOut, v16) >= 0
              && (unsigned int)GetShellClassInfo(pszPathIn, L"LocalizedResourceName", String1, 260LL) )
            {
              v17 = CompareStringOrdinal(String1, -1, pszPathOut, -1, 1) == 2;
              v13 = 0;
              if ( v17 )
                v15 = a6;
            }
            else
            {
              v13 = 0;
            }
          }
          if ( v15 )
          {
            v18 = pszMore;
            v13 = CCDBurn::_AddStreamToJolietImage(this, a2, a3, a4, &v18, pszPathIn);
          }
          v11 = v13;
        }
        CoTaskMemFree(pszMore.pwcsName);
        v13 = 0;
        if ( !*((_DWORD *)this + 178) )
        {
          if ( v11 < 0 )
            break;
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagSTATSTG *, int *))(*(_QWORD *)v21 + 24LL))(
                  v21,
                  1LL,
                  &pszMore,
                  &v20);
          goto LABEL_6;
        }
        v11 = -2147023673;
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  return (unsigned int)v11;
}
