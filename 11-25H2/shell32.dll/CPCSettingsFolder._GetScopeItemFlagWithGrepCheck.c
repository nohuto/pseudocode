/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 * Callees:
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
_BOOL8 CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck()
{
  BOOL v0; // esi
  const struct _GUID *v1; // rcx
  CPCSettingsFolder *v2; // rcx
  struct IUnknown *v3; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  int v5; // eax
  __int64 v6; // rdx
  IUnknown *v7; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  unsigned __int64 v9; // rdx
  IUnknown *v10; // rbx
  HRESULT (__stdcall *v11)(IUnknown *, const IID *const, void **); // rdi
  LPVOID v13[3]; // [rsp+58h] [rbp-B0h] BYREF
  PROPERTYKEY v14; // [rsp+78h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v16; // [rsp+A0h] [rbp-68h] BYREF
  char v17[8]; // [rsp+A8h] [rbp-60h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp-58h] BYREF
  IUnknown *punkTarget; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+C8h] [rbp-40h] BYREF
  struct IUnknown *v22; // [rsp+D0h] [rbp-38h] BYREF
  int v23; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR pszPathOut[264]; // [rsp+108h] [rbp+0h] BYREF

  v0 = 0;
  if ( (int)GetPCSettingsPathForCurrentUser(pszPathOut) >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                v13,
                L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.Search.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      if ( (int)GetWindowsSearchCommandObj(v1, (void **)&v22) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v2, v22) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, LPVOID))v22->lpVtbl[2].AddRef)(
             v22,
             &DBGUID_DEFAULT,
             v13[0]) >= 0 )
      {
        punkTarget = 0LL;
        v27 = 0LL;
        v3 = v22;
        AddRef = v22->lpVtbl[1].AddRef;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkTarget);
        v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, __int64 *, IUnknown **))AddRef)(
               v3,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               &v27,
               &punkTarget);
        if ( v5 < 0 )
        {
          v0 = v5 == -2147215328;
        }
        else
        {
          v17[0] = 1;
          v26 = 0LL;
          v16 = &v26;
          v25 = 0LL;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 v17,
                 0LL,
                 1LL,
                 &v25,
                 &v16) < 0 )
          {
            goto LABEL_17;
          }
          v6 = v25;
          if ( v25 == 1 )
          {
            v20 = 0LL;
            v7 = punkTarget;
            QueryInterface = punkTarget->lpVtbl->QueryInterface;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                   v7,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v20) >= 0 )
            {
              punk = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v20 + 24LL))(
                     v20,
                     0LL,
                     v26,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &punk) >= 0 )
              {
                ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v24, (__int64)punk);
                FileTime1 = 0LL;
                v14 = PKEY_Search_GatherTime;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                            &v24,
                            (__int128 *)&v14,
                            (LARGE_INTEGER *)&FileTime1) >= 0 )
                {
                  SystemTimeAsFileTime = 0LL;
                  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                  v9 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                     + SystemTimeAsFileTime.dwLowDateTime
                     - 600000000LL;
                  SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
                  v0 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0;
                }
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v24);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            v6 = v25;
          }
          else
          {
            v0 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v6,
            &v26,
            0LL,
            0LL,
            0LL);
          if ( !v0 )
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
                v10 = punkTarget;
                v11 = punkTarget->lpVtbl->QueryInterface;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&FileTime1);
                if ( ((int (__fastcall *)(IUnknown *, GUID *, FILETIME *))v11)(
                       v10,
                       &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                       &FileTime1) >= 0 )
                {
                  v23 = 0;
                  LODWORD(v24) = 0;
                  LODWORD(v20) = 0;
                  if ( (*(int (__fastcall **)(FILETIME, int *, __int64 *, __int64 *))(**(_QWORD **)&FileTime1 + 40LL))(
                         FileTime1,
                         &v23,
                         &v24,
                         &v20) >= 0
                    && (!v23 || (_DWORD)v24 || (_DWORD)v20) )
                  {
                    v0 = 1;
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v13);
  }
  return v0;
}
