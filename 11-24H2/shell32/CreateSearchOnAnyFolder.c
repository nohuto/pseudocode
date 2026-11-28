/*
 * XREFs of CreateSearchOnAnyFolder @ 0x18052F694
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802ED590 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1801416CC (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ @ 0x1801EEA88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NX.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x1802841F0 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180284354 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180284A40 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18028C29C (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1802BF508 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x180427EDC (-GetSearchOptionValue@@YAHK@Z.c)
 *     AppendFolderFiltersToIDList @ 0x18052F5AC (AppendFolderFiltersToIDList.c)
 *     FolderMustForceFullText @ 0x18052FA3C (FolderMustForceFullText.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateSearchOnAnyFolder(
        const ITEMIDLIST *a1,
        struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        HINSTANCE hInstance,
        int a6,
        ITEMIDLIST **a7)
{
  int NonFilteredRoot; // ebx
  int MustForceFullText; // eax
  int v13; // ecx
  BOOL v14; // ebx
  int v15; // ebx
  __int64 v16; // rdx
  const unsigned __int16 *v17; // rdx
  __int64 v18; // r8
  const struct _GUID *v19; // rdx
  const unsigned __int16 *v20; // rcx
  int appended; // eax
  LPVOID v23; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[8]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v32; // [rsp+80h] [rbp-80h] BYREF
  int v33; // [rsp+90h] [rbp-70h]
  int v34; // [rsp+9Ch] [rbp-64h]
  int v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+C4h] [rbp-3Ch]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  void *v38; // [rsp+E8h] [rbp-18h] BYREF
  struct IScope *v39[6]; // [rsp+F0h] [rbp-10h] BYREF

  pidl = 0LL;
  *a7 = 0LL;
  NonFilteredRoot = GetNonFilteredRoot(a1, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( NonFilteredRoot >= 0 )
  {
    ppv = 0LL;
    NonFilteredRoot = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( NonFilteredRoot >= 0 )
    {
      v26 = 0LL;
      NonFilteredRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFObject,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v26);
      if ( NonFilteredRoot >= 0 )
      {
        v25 = 0LL;
        (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v26)(
          v26,
          &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v25);
        memset_0(v30, 0, 0xB0uLL);
        MustForceFullText = FolderMustForceFullText(v25);
        v13 = v33;
        if ( MustForceFullText )
          v13 = 2;
        v23 = 0LL;
        v33 = v13;
        v14 = 1;
        if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *))v26)(
               v26,
               &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
               &v23) >= 0 )
        {
          LODWORD(v24) = 0;
          if ( (*(int (__fastcall **)(LPVOID, LPITEMIDLIST *))(*(_QWORD *)v23 + 40LL))(v23, &v24) >= 0 )
            v14 = ((unsigned __int8)v24 & 1) == 0;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
          if ( !v14 )
            v33 |= 0x20u;
        }
        v34 = -1;
        v35 = -1;
        v15 = ((unsigned int)GetSearchOptionValue(3u) != 0) + 32;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl) )
          v15 |= 0x800u;
        NonFilteredRoot = GetScopeForSearch((__int64)ppv, a4, v15, v39);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(hInstance, v16, v39[0], 0LL, (unsigned __int16 **)&pv);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType(a2, v17, v18, &v32);
            if ( !(unsigned int)operator==(a3, (__int64)&PKEY_Null) )
            {
              v36 = 1;
              v37 = a3;
            }
            NonFilteredRoot = SHCreateSingleKindList(v20, v19, &v38);
            if ( NonFilteredRoot >= 0 )
            {
              v23 = 0LL;
              NonFilteredRoot = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v23);
              if ( NonFilteredRoot >= 0 )
              {
                v28 = 0LL;
                NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL))(
                                    v23,
                                    v30,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v28);
                if ( NonFilteredRoot >= 0 )
                {
                  v24 = 0LL;
                  NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v23 + 40LL))(
                                      v23,
                                      v28,
                                      0LL,
                                      &v24);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v25 )
                      appended = CloneChildFilters(a1, v24, a7);
                    else
                      appended = AppendFolderFiltersToIDList(a1, v24, (IUnknown *)a7);
                    NonFilteredRoot = appended;
                    ILFree(v24);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
            }
            CoTaskMemFree(pv);
          }
          SafeRelease<IViewSettings>((__int64 *)v39);
        }
        SafeRelease<IViewSettings>(&v25);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  return (unsigned int)NonFilteredRoot;
}
