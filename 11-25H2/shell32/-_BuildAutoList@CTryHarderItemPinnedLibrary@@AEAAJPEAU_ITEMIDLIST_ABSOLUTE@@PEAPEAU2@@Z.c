/*
 * XREFs of ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180289420
 * Callers:
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180287FB0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ILRemoveHiddenID @ 0x1801D1E24 (ILRemoveHiddenID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180280390 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1802804F4 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180280BE0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18028843C (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     DoesItemSupportAQS @ 0x180545F30 (DoesItemSupportAQS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::_BuildAutoList(
        CTryHarderItemPinnedLibrary *this,
        const ITEMIDLIST *a2,
        ITEMIDLIST **a3)
{
  int SearchFolderName; // ebx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  IShellItem *v12; // rcx
  __int64 v13; // rdx
  const struct _GUID *v14; // rdx
  const unsigned __int16 *v15; // rcx
  LPVOID v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *v20; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+8Ch] [rbp-74h]
  int v27; // [rsp+90h] [rbp-70h]
  void *v28; // [rsp+D8h] [rbp-28h] BYREF
  struct IScope *v29; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v30; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  SearchFolderName = CoCreateInstance(
                       &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                       0LL,
                       1u,
                       &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                       &ppv);
  if ( SearchFolderName >= 0 )
  {
    memset_0(v22, 0, 0xB0uLL);
    v7 = DoesItemSupportAQS(*((_QWORD *)this + 9));
    v8 = v25;
    if ( !v7 )
      v8 = 32;
    v18 = 0LL;
    v25 = v8;
    v9 = *((_QWORD *)this + 9);
    v26 = -1;
    v27 = -1;
    v24 = FOLDERTYPEID_GenericSearchResults;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v18) >= 0 )
    {
      v17 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *))v18)(
             v18,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             &v17) >= 0 )
      {
        v30 = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, struct _GUID *))(*(_QWORD *)v17 + 24LL))(v17, &v30) >= 0 )
          AdjustFolderType(&v30, v10, v11, &v24);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    ILRemoveHiddenID(a2, -1091633127);
    ILRemoveHiddenID(a2, -1091633133);
    v12 = (IShellItem *)*((_QWORD *)this + 9);
    v20 = 0LL;
    SearchFolderName = SHCreateShellItemArrayFromShellItem(v12, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v20);
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, struct IScope **))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           v20,
                           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                           &v29);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = GetSearchFolderName(g_hinst, v13, v29, 0LL, (unsigned __int16 **)&pv);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = SHCreateSingleKindList(v15, v14, &v28);
          if ( SearchFolderName >= 0 )
          {
            v17 = 0LL;
            SearchFolderName = CoCreateInstance(
                                 &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                 0LL,
                                 1u,
                                 &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                 &v17);
            if ( SearchFolderName >= 0 )
            {
              *(_QWORD *)&v30.Data1 = 0LL;
              SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, struct _GUID *))(*(_QWORD *)v17 + 24LL))(
                                   v17,
                                   v22,
                                   &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                   &v30);
              if ( SearchFolderName >= 0 )
              {
                pidl = 0LL;
                SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v17 + 40LL))(
                                     v17,
                                     *(_QWORD *)&v30.Data1,
                                     0LL,
                                     &pidl);
                if ( SearchFolderName >= 0 )
                {
                  SearchFolderName = CloneChildFilters(a2, pidl, a3);
                  ILFree(pidl);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v30.Data1 + 16LL))(*(_QWORD *)&v30.Data1);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v29 + 16LL))(v29);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)SearchFolderName;
}
