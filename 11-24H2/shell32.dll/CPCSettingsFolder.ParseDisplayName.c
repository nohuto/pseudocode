/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPCSettingsFolder::ParseDisplayName(
        CPCSettingsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CPCSettingsFolder *v9; // rcx
  int EnumIDList; // ebx
  struct ISearchFolderItemFactory *v11; // rbx
  __int64 v12; // rcx
  int CachedScopeItemFlag; // eax
  int v14; // edi
  struct _ITEMIDLIST_RELATIVE *v15; // rax
  unsigned __int16 *v17[3]; // [rsp+30h] [rbp-41h] BYREF
  struct _ITEMIDLIST_RELATIVE *v18; // [rsp+48h] [rbp-29h] BYREF
  struct ISearchFolderItemFactory *v19; // [rsp+50h] [rbp-21h] BYREF
  struct _ITEMIDLIST_RELATIVE *v20; // [rsp+58h] [rbp-19h] BYREF
  __int64 v21; // [rsp+60h] [rbp-11h] BYREF
  void *v22; // [rsp+68h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-1h] BYREF

  *a6 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  EnumIDList = CPCSettingsFolder::_CreateFactory(v9, &v19);
  if ( EnumIDList >= 0 )
  {
    memset(v17, 0, sizeof(v17));
    EnumIDList = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (LPVOID *)v17,
                   L"%s.settingcontent-ms",
                   a4);
    if ( EnumIDList >= 0 )
    {
      pvar.vt = 0;
      EnumIDList = CPropVariant::SetString(&pvar, v17[0]);
      if ( EnumIDList >= 0 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        EnumIDList = SHCreateLeafCondition(
                       &PKEY_FileName,
                       1u,
                       &pvar,
                       &pszStart,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &v22);
        if ( EnumIDList >= 0 )
        {
          EnumIDList = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, void *))v19->lpVtbl->SetCondition)(
                         v19,
                         v22);
          if ( EnumIDList >= 0 )
          {
            v21 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            v11 = v19;
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag(v12);
            EnumIDList = CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                           (__int64)this,
                           CachedScopeItemFlag,
                           1,
                           0,
                           (__int64)v11,
                           (__int64)&v21);
            if ( EnumIDList >= 0 )
            {
              v20 = 0LL;
              v14 = (*(__int64 (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)v21 + 24LL))(
                      v21,
                      1LL,
                      &v20,
                      0LL);
              if ( v14 == 1 )
              {
                EnumIDList = -2147023728;
              }
              else
              {
                EnumIDList = v14;
                if ( v14 >= 0 )
                {
                  v15 = v20;
                  v20 = 0LL;
                  *a6 = v15;
                  if ( a7 )
                  {
                    if ( *a7 )
                    {
                      v18 = v15;
                      (*(void (__fastcall **)(CPCSettingsFolder *, __int64, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)this + 72LL))(
                        this,
                        1LL,
                        &v18,
                        a7);
                    }
                  }
                }
              }
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v20);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      }
      PropVariantClear(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)EnumIDList;
}
