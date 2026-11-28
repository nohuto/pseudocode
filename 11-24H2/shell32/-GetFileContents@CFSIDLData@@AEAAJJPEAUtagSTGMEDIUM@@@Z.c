/*
 * XREFs of ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x1805A8740
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180171D70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800E896C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1800E9844 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180195BD0 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x1805A788C (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::GetFileContents(struct IDataObject *this, UINT a2, struct tagSTGMEDIUM *a3)
{
  int CanCallerAccessFileContents; // ebx
  const void *v6; // rcx
  const struct _IDA *v7; // rdi
  const ITEMIDLIST *IDListPtr; // rax
  HRESULT v9; // eax
  struct IShellItem *v10; // rdx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  void *v15; // [rsp+48h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  if ( a3 )
  {
    memset(&v16, 0, sizeof(v16));
    ppidlLast = 0LL;
    CanCallerAccessFileContents = SHGetItemArrayFromDataObj(this, &v16, (struct _IDA **)&ppidlLast);
    if ( CanCallerAccessFileContents >= 0 )
    {
      v7 = (const struct _IDA *)ppidlLast;
      if ( a2 < *(_DWORD *)&ppidlLast->mkid.cb )
      {
        psfRoot = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfRoot);
        CanCallerAccessFileContents = SHBindToObject(
                                        0LL,
                                        (LPCITEMIDLIST)((char *)v7 + v7->aoffset[0]),
                                        0LL,
                                        &GUID_000214e6_0000_0000_c000_000000000046,
                                        (void **)&psfRoot);
        if ( CanCallerAccessFileContents >= 0 )
        {
          v15 = 0LL;
          ppidlLast = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v7, a2);
          CanCallerAccessFileContents = SHBindToFolderIDListParent(
                                          psfRoot,
                                          IDListPtr,
                                          &GUID_000214e6_0000_0000_c000_000000000046,
                                          &v15,
                                          &ppidlLast);
          if ( CanCallerAccessFileContents >= 0 )
          {
            ppvItem = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
            v9 = SHCreateItemWithParent(0LL, psfRoot, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
            CanCallerAccessFileContents = v9;
            if ( v9 >= 0 )
            {
              CanCallerAccessFileContents = EdpHelpers::CanCallerAccessFileContents((struct IShellItem *)ppvItem, v10);
              if ( CanCallerAccessFileContents >= 0 )
              {
                CanCallerAccessFileContents = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, HBITMAP *))(*(_QWORD *)v15 + 40LL))(
                                                v15,
                                                ppidlLast,
                                                0LL,
                                                &GUID_0000000c_0000_0000_c000_000000000046,
                                                &a3->hBitmap);
                if ( CanCallerAccessFileContents >= 0 )
                  a3->tymed = 4;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x282,
                (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
                (const char *)(unsigned int)v9);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfRoot);
      }
      else
      {
        CanCallerAccessFileContents = -2147221400;
      }
      ReleaseStgMediumHGLOBAL(v6, &v16);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CanCallerAccessFileContents;
}
