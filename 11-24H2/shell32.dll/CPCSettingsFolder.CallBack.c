/*
 * XREFs of ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 *     DataObj_GetHIDA
 *     IPropertyStore_GetString
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::CallBack(
        CPCSettingsFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int PropertyStorageFromIDList; // ebx
  struct _IDA *HIDA; // rax
  const void *v10; // rcx
  struct _IDA *v11; // rsi
  int v12; // edi
  __int64 cidl; // r14
  unsigned __int16 *v14; // rbx
  unsigned __int16 *v15; // rax
  __int64 v16; // r9
  int v17; // edi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-91h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-21h] BYREF
  const WCHAR *v21; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-11h]
  __int64 v23; // [rsp+B8h] [rbp-9h]
  struct tagSTGMEDIUM v24; // [rsp+C0h] [rbp-1h] BYREF

  if ( a5 == 1 )
  {
    v17 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
    if ( (a6 & 0x20) == 0 )
    {
      SetMenuDefaultItem(*(HMENU *)a7, v17 + 25, 0);
    }
    return 1;
  }
  else if ( a5 == 2 )
  {
    memset(&v24, 0, sizeof(v24));
    HIDA = DataObj_GetHIDA(a4, &v24);
    v11 = HIDA;
    if ( HIDA )
    {
      PropertyStorageFromIDList = 0;
      v12 = HIDA->cidl - 1;
      if ( v12 >= 0 )
      {
        cidl = HIDA->cidl;
        do
        {
          if ( PropertyStorageFromIDList < 0 )
          {
            break;
          }
          v14 = 0LL;
          if ( v12 == -1 || v12 < v11->cidl )
          {
            v14 = (unsigned __int16 *)((char *)v11 + v11->aoffset[cidl]);
          }
          v15 = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(v14);
          if ( (-(__int64)(v15 != 0LL) & (unsigned __int64)(v15 + 7)) != 0 )
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            PropertyStorageFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
                                          v14,
                                          (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                          &v20,
                                          v16);
            if ( PropertyStorageFromIDList >= 0 )
            {
              v21 = 0LL;
              v22 = 0LL;
              v23 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
              v22 = -1LL;
              v23 = -1LL;
              PropertyStorageFromIDList = IPropertyStore_GetString(v20, (__int64)&PKEY_ParsingPath, (PWSTR *)&v21);
              if ( PropertyStorageFromIDList >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 134218240;
                pExecInfo.nShow = 1;
                pExecInfo.lpVerb = L"open";
                pExecInfo.lpFile = v21;
                pExecInfo.hInstApp = (HINSTANCE)*((_QWORD *)this + 6);
                if ( ShellExecuteExW(&pExecInfo) )
                {
                  PropertyStorageFromIDList = 0;
                }
                else
                {
                  PropertyStorageFromIDList = ResultFromKnownLastError();
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
          }
          else
          {
            PropertyStorageFromIDList = -2147024809;
          }
          cidl = (unsigned int)(cidl - 1);
          --v12;
        }
        while ( v12 >= 0 );
      }
      ReleaseStgMediumHGLOBAL(v10, &v24);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (WCHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_18063C618);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)PropertyStorageFromIDList;
}
