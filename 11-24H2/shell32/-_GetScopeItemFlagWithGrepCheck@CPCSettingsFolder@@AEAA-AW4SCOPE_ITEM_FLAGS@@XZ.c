/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802C22A4
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802C1914 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180116BA4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1802BD6F8 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x1802BD9A8 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BF75C (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1802C3348 (-_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x180595B38 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
_BOOL8 __fastcall CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck(__int64 a1, unsigned int a2)
{
  BOOL v2; // esi
  const struct _GUID *v3; // rcx
  CPCSettingsFolder *v4; // rcx
  struct IUnknown *v5; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  IUnknown *v9; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  unsigned __int64 v11; // rdx
  IUnknown *v12; // rbx
  HRESULT (__stdcall *v13)(IUnknown *, const IID *const, void **); // rdi
  void *v15[3]; // [rsp+58h] [rbp-B0h] BYREF
  PROPERTYKEY v16; // [rsp+78h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v18; // [rsp+A0h] [rbp-68h] BYREF
  char v19[8]; // [rsp+A8h] [rbp-60h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp-58h] BYREF
  IUnknown *punkTarget; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+C8h] [rbp-40h] BYREF
  struct IUnknown *v24; // [rsp+D0h] [rbp-38h] BYREF
  int v25; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR pszPathOut[264]; // [rsp+108h] [rbp+0h] BYREF

  v2 = 0;
  if ( (int)GetPCSettingsPathForCurrentUser(pszPathOut, a2) >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                v15,
                L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.Search.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      if ( (int)GetWindowsSearchCommandObj(v3, (void **)&v24) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v4, v24) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, void *))v24->lpVtbl[2].AddRef)(
             v24,
             &DBGUID_DEFAULT,
             v15[0]) >= 0 )
      {
        punkTarget = 0LL;
        v29 = 0LL;
        v5 = v24;
        AddRef = v24->lpVtbl[1].AddRef;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkTarget);
        v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, __int64 *, IUnknown **))AddRef)(
               v5,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               &v29,
               &punkTarget);
        if ( v7 < 0 )
        {
          v2 = v7 == -2147215328;
        }
        else
        {
          v19[0] = 1;
          v28 = 0LL;
          v18 = &v28;
          v27 = 0LL;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 v19,
                 0LL,
                 1LL,
                 &v27,
                 &v18) < 0 )
            goto LABEL_17;
          v8 = v27;
          if ( v27 == 1 )
          {
            v22 = 0LL;
            v9 = punkTarget;
            QueryInterface = punkTarget->lpVtbl->QueryInterface;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                   v9,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v22) >= 0 )
            {
              punk = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v22 + 24LL))(
                     v22,
                     0LL,
                     v28,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &punk) >= 0 )
              {
                ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v26, (__int64)punk);
                FileTime1 = 0LL;
                v16 = PKEY_Search_GatherTime;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                            &v26,
                            (__int128 *)&v16,
                            (LARGE_INTEGER *)&FileTime1) >= 0 )
                {
                  SystemTimeAsFileTime = 0LL;
                  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                  v11 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                      + SystemTimeAsFileTime.dwLowDateTime
                      - 600000000LL;
                  SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v11);
                  v2 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0;
                }
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v26);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            v8 = v27;
          }
          else
          {
            v2 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v8,
            &v28,
            0LL,
            0LL,
            0LL);
          if ( !v2 )
          {
LABEL_17:
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents,>((__int64 *)&punk) >= 0 )
            {
              SystemTimeAsFileTime.dwLowDateTime = 0;
              if ( ConnectToConnectionPoint(
                     punk,
                     &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                     1,
                     punkTarget,
                     (DWORD *)&SystemTimeAsFileTime,
                     0LL) >= 0 )
              {
                FileTime1 = 0LL;
                v12 = punkTarget;
                v13 = punkTarget->lpVtbl->QueryInterface;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
                if ( ((int (__fastcall *)(IUnknown *, GUID *, FILETIME *))v13)(
                       v12,
                       &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                       &FileTime1) >= 0 )
                {
                  v25 = 0;
                  LODWORD(v26) = 0;
                  LODWORD(v22) = 0;
                  if ( (*(int (__fastcall **)(FILETIME, int *, __int64 *, __int64 *))(**(_QWORD **)&FileTime1 + 40LL))(
                         FileTime1,
                         &v25,
                         &v26,
                         &v22) >= 0
                    && (!v25 || (_DWORD)v26 || (_DWORD)v22) )
                  {
                    v2 = 1;
                  }
                }
                ConnectToConnectionPoint(
                  0LL,
                  &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                  0,
                  punkTarget,
                  (DWORD *)&SystemTimeAsFileTime,
                  0LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v15);
  }
  return v2;
}
