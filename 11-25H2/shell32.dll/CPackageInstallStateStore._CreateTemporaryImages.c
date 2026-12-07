/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPackageInstallStateStore::_CreateTemporaryImages(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v6; // ebx
  int v7; // eax
  __int128 **v8; // rdi
  __int64 v9; // r14
  void *v10; // r15
  __int128 *v11; // rax
  CPackageInstallStateStore *v12; // rcx
  const WCHAR *v13; // rsi
  int ImageExtension; // eax
  BOOL v15; // eax
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+60h] [rbp-A0h]
  __int16 v20; // [rsp+70h] [rbp-90h] BYREF
  WCHAR *v21; // [rsp+78h] [rbp-88h]
  LPCWSTR lpExistingFileName; // [rsp+88h] [rbp-78h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  void *v25; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  char v28[24]; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR NewFileName[264]; // [rsp+D0h] [rbp-30h] BYREF

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v17, a2);
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  v26 = -1LL;
  v27 = -1LL;
  v18 = PKEY_AppUserModel_PackageRelativeApplicationID;
  v19 = 22;
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v17, &v18, (unsigned __int16 **)&v25);
  if ( v6 >= 0 )
  {
    v7 = SHCreateDirectoryExW(0LL, a3, 0LL);
    v6 = v7;
    if ( v7 > 0 )
    {
      v6 = (unsigned __int16)v7 | 0x80070000;
    }
    if ( v6 == -2147024816 || v6 == -2147024713 || v6 >= 0 )
    {
      v6 = -2147467259;
      v8 = (__int128 **)&off_180655510;
      v9 = 4LL;
      v10 = v25;
      do
      {
        lpExistingFileName = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpExistingFileName);
        v23 = -1LL;
        v24 = -1LL;
        v11 = *v8;
        v18 = **v8;
        v19 = *((_DWORD *)v11 + 4);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    v17,
                    &v18,
                    (unsigned __int16 **)&lpExistingFileName) >= 0 )
        {
          v13 = lpExistingFileName;
          ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                             v12,
                             (unsigned __int16 *)lpExistingFileName,
                             v28);
          if ( ImageExtension >= 0 )
          {
            ImageExtension = StringCchPrintfW(NewFileName, 260LL, L"%s\\%s-%s.%s", a3, v10, v8[1], v28);
            if ( ImageExtension >= 0 )
            {
              v15 = a4 == 6 ? MoveFileExW(v13, NewFileName, 3u) : CopyFileW(v13, NewFileName, 0);
              if ( v15 || (ImageExtension = ResultFromKnownLastError(), ImageExtension >= 0) )
              {
                v20 = 31;
                v21 = NewFileName;
                ImageExtension = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v17[0] + 48LL))(
                                   v17[0],
                                   *v8,
                                   &v20);
              }
            }
          }
          if ( v6 < 0 )
          {
            v6 = ImageExtension;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpExistingFileName);
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v17);
  return (unsigned int)v6;
}
