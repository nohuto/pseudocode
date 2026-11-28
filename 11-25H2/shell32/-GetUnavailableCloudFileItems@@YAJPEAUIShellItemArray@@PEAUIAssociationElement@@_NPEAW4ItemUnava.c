/*
 * XREFs of ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800816B4
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x180082FC0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800804D0 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x180080528 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180181B8C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z @ 0x1803F92A8 (-GetCloudFileDownloadPolicy@@YA-AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElem.c)
 *     ?IShellItem_IsCloudItemPinned@@YA_NPEAUIShellItem@@@Z @ 0x1803F97A4 (-IShellItem_IsCloudItemPinned@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x1803F9944 (-IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkStateConnected@@YA_NXZ @ 0x1803F9E84 (-IsNetworkStateConnected@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetUnavailableCloudFileItems(
        struct IShellItemArray *a1,
        struct IAssociationElement *a2,
        __int64 a3,
        enum ItemUnavailabilityReason *a4,
        struct IShellItemArray **a5)
{
  unsigned int v6; // r15d
  int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  LPVOID v10; // rcx
  int v12; // r14d
  int v13; // r12d
  int v14; // eax
  LPVOID v15; // rcx
  unsigned int v16; // eax
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v18; // eax
  struct IShellItem *v19; // rcx
  struct IShellItem *v20; // rcx
  LPVOID v21; // rcx
  int v22; // eax
  LPVOID v23; // rcx
  int v24; // eax
  int v25; // ebx
  int v26; // eax
  struct IShellItem *v29; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-10h] BYREF
  ULONG pulRet; // [rsp+54h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v6 = 0;
  *(_DWORD *)a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  v7 = 0;
  ppv = 0LL;
  if ( a5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(
           &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
           0LL,
           1u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        (const char *)(unsigned int)v8);
      v10 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return v9;
    }
  }
  v12 = 0;
  v13 = 0;
  v31 = 0;
  v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v31);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)v14);
    v15 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v9;
  }
  v16 = v31;
  if ( v31 >= 0x3E8 )
  {
    v16 = 1000;
    v31 = 1000;
  }
  while ( v6 < v16 )
  {
    v29 = 0LL;
    GetItemAt = a1->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v18 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))GetItemAt)(a1, v6, &v29);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        (const char *)(unsigned int)v18);
      v20 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
      }
      v21 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
      }
      return v9;
    }
    pulRet = 0;
    if ( (int)IShellItem_GetFilePlaceholderStatus(v29, &pulRet) >= 0 && (pulRet & 8) != 0 )
    {
      if ( IShellItem_IsPartialCloudFilePlaceholder(v29) )
      {
        if ( a2 && (unsigned int)GetCloudFileDownloadPolicy(v29, a2) != 2 )
        {
          ++v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          goto LABEL_20;
        }
        v7 |= (unsigned int)IShellItem_IsFolder(v29) != 0 ? 64 : 2;
        if ( IShellItem_IsCloudItemPinned(v29) )
        {
          v7 |= 8u;
        }
        else if ( ppv )
        {
          v24 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v29);
          v9 = v24;
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10B,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
              (const char *)(unsigned int)v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_55:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            return v9;
          }
        }
        if ( (v7 & 0x20) == 0 && !IShellItem_IsProviderConnected(v29) )
          v7 |= 0x20u;
        ++v13;
      }
      else
      {
        ++v12;
      }
    }
    v19 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
    }
LABEL_20:
    ++v6;
    v16 = v31;
  }
  v22 = v7 | 1;
  if ( v13 <= 1 )
    v22 = v7;
  if ( v13 > 0 )
  {
    v25 = v22 | 4;
    if ( v12 <= 0 )
      v25 = v22;
    if ( (v25 & 0x20) == 0 && !IsNetworkStateConnected() )
      v25 |= 0x10u;
    if ( (v25 & 0x30) != 0 )
    {
      *(_DWORD *)a4 = v25;
      if ( a5 )
      {
        v26 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                ppv,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a5);
        v9 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13C,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
            (const char *)(unsigned int)v26);
          goto LABEL_55;
        }
      }
    }
  }
  v23 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 0LL;
}
