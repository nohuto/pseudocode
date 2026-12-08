/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HashStringToDWORD@@YAKPEBG@Z
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ
 *     RemoveHitHighlighting
 */

__int64 __fastcall _GetHashFromConnectedSearchSuggestion(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct CPropertyStoreHelper *a3,
        unsigned __int16 **a4)
{
  BYTE *v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // ebx
  LPWSTR *p_pszPath; // rcx
  __int64 *v15; // rax
  int PCSettingsCommandStringFromItem; // eax
  unsigned __int16 *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  LPWSTR v22[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v23; // [rsp+30h] [rbp-39h]
  LPWSTR lpsz; // [rsp+40h] [rbp-29h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-21h]
  __int64 v26; // [rsp+50h] [rbp-19h]
  unsigned __int16 *v27; // [rsp+58h] [rbp-11h] BYREF
  __int64 v28; // [rsp+60h] [rbp-9h]
  __int64 v29; // [rsp+68h] [rbp-1h]
  HSTRING_HEADER v30; // [rsp+70h] [rbp+7h] BYREF
  HSTRING_HEADER pszPath; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 *v32; // [rsp+E8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  memset(&v30, 0, sizeof(v30));
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  LODWORD(v23) = PKEY_AppUserModel_ID.pid;
  *(GUID *)v22 = PKEY_AppUserModel_ID.fmtid;
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 *)a3, (__int128 *)v22, &lpsz) < 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    *(_QWORD *)cchLength = -1LL;
    *(_OWORD *)v22 = PKEY_Setting_SettingID;
    v26 = -1LL;
    LODWORD(v23) = 3;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 *)a3,
                (__int128 *)v22,
                &lpsz) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      *(_QWORD *)cchLength = -1LL;
      *(GUID *)v22 = PKEY_Link_TargetUrl.fmtid;
      v26 = -1LL;
      LODWORD(v23) = PKEY_Link_TargetUrl.pid;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64 *)a3,
                  (__int128 *)v22,
                  &lpsz) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
        CharLowerBuffW(lpsz, cchLength[0]);
        v19 = _HashStringToDWORD((BYTE *)lpsz);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v30,
                L"act_%u",
                v19);
        goto LABEL_20;
      }
      v22[0] = 0LL;
      v22[1] = 0LL;
      v23 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
      v22[1] = (LPWSTR)-1LL;
      v23 = -1LL;
      v13 = RemoveHitHighlighting((__int64)a2, v22);
      if ( v13 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)v22);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v22);
        CharLowerBuffW(v22[0], (DWORD)v22[1]);
        v20 = _HashStringToDWORD((BYTE *)v22[0]);
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v30,
                L"%s%u",
                a1,
                v20);
      }
      p_pszPath = v22;
    }
    else
    {
      memset(&pszPath, 0, sizeof(pszPath));
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &pszPath,
              L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
              lpsz);
      if ( v13 >= 0 )
      {
        v32 = 0LL;
        v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v32);
        v13 = SHCreateItemFromParsingName(
                (PCWSTR)pszPath.Reserved.Reserved1,
                0LL,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)v15);
        if ( v13 >= 0 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          v28 = -1LL;
          v29 = -1LL;
          PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0, v32, &v27);
          v17 = L"PC Setting";
          if ( PCSettingsCommandStringFromItem >= 0 )
          {
            v17 = v27;
          }
          v18 = _HashStringToDWORD((BYTE *)v17);
          v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  &v30,
                  L"set_%u",
                  v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
      }
      p_pszPath = (LPWSTR *)&pszPath;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v8 = (BYTE *)lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    *(_OWORD *)v22 = PKEY_AppUserModel_ActivationContext;
    v29 = -1LL;
    LODWORD(v23) = 20;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 *)a3, (__int128 *)v22, &v27) < 0 )
    {
      v12 = _HashStringToDWORD(v8);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v30,
              L"appid_%u",
              v12);
    }
    else
    {
      v9 = _HashStringToDWORD((BYTE *)v27);
      v10 = _HashStringToDWORD(v8);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v30,
              L"appid_%u_%u",
              v10,
              v9);
    }
    v13 = v11;
    p_pszPath = &v27;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pszPath);
LABEL_20:
  if ( v13 >= 0 )
  {
    *a4 = (unsigned __int16 *)v30.Reserved.Reserved1;
    memset(&v30, 0, sizeof(v30));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v13;
}
