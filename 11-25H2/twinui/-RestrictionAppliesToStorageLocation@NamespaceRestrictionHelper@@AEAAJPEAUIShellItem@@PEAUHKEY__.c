/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802BD310
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802BC550 (-KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB468 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x180105858 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x180289EE4 (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802B8C7C (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802BA4F8 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802BBB94 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802BBE0C (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x1802BBECC (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        bool *a4)
{
  int v7; // esi
  __int64 v8; // rdx
  LSTATUS DWORD; // eax
  NamespaceRestrictionHelper *v11; // rcx
  __int64 v12; // r8
  int v13; // r9d
  struct IShellItemVtbl *lpVtbl; // rax
  int v15; // eax
  int v16; // eax
  int ItemNamespaceCLSID; // eax
  __int64 v18; // rax
  char IsNetworkOrURLItem; // r15
  int v20; // eax
  int v21; // esi
  int v22; // eax
  int v23; // eax
  unsigned int v24; // edi
  const unsigned __int16 *v25; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v26[2]; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v27; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0;
  v7 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a3, a4);
  if ( v7 < 0 )
  {
    v8 = 676LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *a4 )
    return 0LL;
  HIDWORD(v25) = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, (const WCHAR *)L"AllowedStorageLocations", (unsigned int *)&v25 + 1);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
    goto LABEL_42;
  if ( DWORD < 0 )
  {
    v8 = 691LL;
    goto LABEL_3;
  }
  if ( (BYTE4(v25) & 4) != 0 )
  {
    lpVtbl = a2->lpVtbl;
    v27.Data1 = 0;
    v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            &v27);
    if ( v15 >= 0 )
    {
      if ( !v15 )
        goto LABEL_42;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BB,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v15);
    }
  }
  if ( (BYTE4(v25) & 2) != 0 && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2, v12, v13) )
  {
    *(_QWORD *)&v27.Data1 = a2;
    v26[0] = &v27;
    LOBYTE(v25) = 0;
    v26[1] = &v25;
    v16 = _lambda_e955e288030a3ffc947ee5c021b65380_::operator()((__int64)v26);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x195,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
        (const char *)(unsigned int)v16);
    if ( !(_BYTE)v25 )
      goto LABEL_42;
  }
  if ( (BYTE4(v25) & 8) != 0 && IShellItem_IsApp(a2) || (BYTE4(v25) & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
    goto LABEL_42;
  if ( (BYTE4(v25) & 0x10) != 0 )
  {
    v27 = 0LL;
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v27);
    if ( ItemNamespaceCLSID >= 0 )
    {
      v11 = (NamespaceRestrictionHelper *)(*(_QWORD *)&v27.Data1 - *(_QWORD *)&CLSID_HomeFolder.Data1);
      if ( *(_QWORD *)&v27.Data1 == *(_QWORD *)&CLSID_HomeFolder.Data1 )
        v11 = (NamespaceRestrictionHelper *)(*(_QWORD *)v27.Data4 - *(_QWORD *)CLSID_HomeFolder.Data4);
      if ( !v11 )
        goto LABEL_42;
      v18 = *(_QWORD *)&v27.Data1 - *(_QWORD *)&CLSID_MSGraphHomeFolder.Data1;
      if ( *(_QWORD *)&v27.Data1 == *(_QWORD *)&CLSID_MSGraphHomeFolder.Data1 )
        v18 = *(_QWORD *)v27.Data4 - *(_QWORD *)CLSID_MSGraphHomeFolder.Data4;
      if ( !v18 )
        goto LABEL_42;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DC,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (BYTE4(v25) & 1) == 0 )
    goto LABEL_38;
  v27.Data1 = 0;
  IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2, v12, v13);
  v20 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a2->lpVtbl->GetAttributes)(
          a2,
          0x2000000LL,
          &v27);
  v21 = v20;
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2EB,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v20);
  if ( IsNetworkOrURLItem || !v21 )
    goto LABEL_38;
  v22 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a2->lpVtbl->GetAttributes)(
          a2,
          0x40000000LL,
          &v27);
  if ( v22 >= 0 )
  {
    if ( v22 )
      goto LABEL_38;
LABEL_42:
    *a4 = 1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2ED,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v22);
LABEL_38:
  if ( (BYTE4(v25) & 0x40) != 0 )
  {
    LOBYTE(v25) = 0;
    v23 = IsShellItemUnderStorageProviderAndShowsState((__int64)a2, &v25);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v23);
      return v24;
    }
    if ( (_BYTE)v25 )
      goto LABEL_42;
  }
  return 0LL;
}
