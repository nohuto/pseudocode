/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802CCA20
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802CB608 (-KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z @ 0x18009B1B4 (-IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStat.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802C8130 (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802C8A8C (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1802CA8D4 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1802CACC8 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802CAD64 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct IShellItemVtbl *lpVtbl; // rax
  int v13; // eax
  int v14; // eax
  int ItemNamespaceCLSID; // eax
  char IsNetworkOrURLItem; // r15
  int v17; // eax
  int v18; // esi
  int v19; // eax
  int v20; // eax
  unsigned int v21; // edi
  _QWORD v22[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v23[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-1Ch] BYREF
  struct _GUID v25; // [rsp+38h] [rbp-18h] BYREF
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
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *a4 )
    return 0LL;
  v24 = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", &v24);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
    goto LABEL_38;
  if ( DWORD < 0 )
  {
    v8 = 691LL;
    goto LABEL_3;
  }
  if ( (v24 & 4) != 0 )
  {
    lpVtbl = a2->lpVtbl;
    v25.Data1 = 0;
    v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            &v25);
    if ( v13 >= 0 )
    {
      if ( !v13 )
        goto LABEL_38;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BB,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v13);
    }
  }
  if ( (v24 & 2) != 0 && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2) )
  {
    *(_QWORD *)&v25.Data1 = a2;
    v22[0] = &v25;
    v23[0] = 0;
    v22[1] = v23;
    v14 = _lambda_e955e288030a3ffc947ee5c021b65380_::operator()((__int64)v22);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x195,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
        (const char *)(unsigned int)v14);
    if ( !v23[0] )
      goto LABEL_38;
  }
  if ( (v24 & 8) != 0 && IShellItem_IsApp(a2) || (v24 & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
    goto LABEL_38;
  if ( (v24 & 0x10) != 0 )
  {
    v25 = 0LL;
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v25);
    if ( ItemNamespaceCLSID >= 0 )
    {
      if ( _(&v25, &CLSID_HomeFolder) || _(&v25, &CLSID_MSGraphHomeFolder) )
        goto LABEL_38;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DC,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (v24 & 1) == 0 )
    goto LABEL_34;
  v25.Data1 = 0;
  IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2);
  v17 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a2->lpVtbl->GetAttributes)(
          a2,
          0x2000000LL,
          &v25);
  v18 = v17;
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2EB,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v17);
  if ( IsNetworkOrURLItem || !v18 )
    goto LABEL_34;
  v19 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a2->lpVtbl->GetAttributes)(
          a2,
          0x40000000LL,
          &v25);
  if ( v19 >= 0 )
  {
    if ( v19 )
      goto LABEL_34;
LABEL_38:
    *a4 = 1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x2ED,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v19);
LABEL_34:
  if ( (v24 & 0x40) != 0 )
  {
    v23[0] = 0;
    v20 = IsShellItemUnderStorageProviderAndShowsState((__int64)a2, v23);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v20);
      return v21;
    }
    if ( v23[0] )
      goto LABEL_38;
  }
  return 0LL;
}
