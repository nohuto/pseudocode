/*
 * XREFs of ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callers:
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callees:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z
 *     ?IsShellItemUnderStorageProviderAndShowsState@@YAJPEAUIShellItem@@PEA_NW4StorageProviderPathStateFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v16; // rax
  char IsNetworkOrURLItem; // r15
  int v18; // eax
  int v19; // esi
  int v20; // eax
  int v21; // eax
  unsigned int v22; // edi
  const unsigned __int16 *v23; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v24[2]; // [rsp+28h] [rbp-28h] BYREF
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
      v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *a4 )
  {
    return 0LL;
  }
  HIDWORD(v23) = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", (unsigned int *)&v23 + 1);
  v7 = DWORD;
  if ( DWORD == -2147024894 )
  {
    goto LABEL_42;
  }
  if ( DWORD < 0 )
  {
    v8 = 691LL;
    goto LABEL_3;
  }
  if ( (BYTE4(v23) & 4) != 0 )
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
      {
        goto LABEL_42;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        699LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v13);
    }
  }
  if ( (BYTE4(v23) & 2) != 0 && NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2) )
  {
    *(_QWORD *)&v25.Data1 = a2;
    v24[0] = &v25;
    LOBYTE(v23) = 0;
    v24[1] = &v23;
    v14 = _lambda_e955e288030a3ffc947ee5c021b65380_::operator()((__int64)v24);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        405LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
        (const char *)(unsigned int)v14);
    }
    if ( !(_BYTE)v23 )
    {
      goto LABEL_42;
    }
  }
  if ( (BYTE4(v23) & 8) != 0 && IShellItem_IsApp(a2) || (BYTE4(v23) & 0x20) != 0 && IsRestrictedItemInSearch(a2) )
  {
    goto LABEL_42;
  }
  if ( (BYTE4(v23) & 0x10) != 0 )
  {
    v25 = 0LL;
    ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v25);
    if ( ItemNamespaceCLSID >= 0 )
    {
      v11 = (NamespaceRestrictionHelper *)(*(_QWORD *)&v25.Data1 - *(_QWORD *)&CLSID_HomeFolder.Data1);
      if ( *(_QWORD *)&v25.Data1 == *(_QWORD *)&CLSID_HomeFolder.Data1 )
      {
        v11 = (NamespaceRestrictionHelper *)(*(_QWORD *)v25.Data4 - *(_QWORD *)CLSID_HomeFolder.Data4);
      }
      if ( !v11 )
      {
        goto LABEL_42;
      }
      v16 = *(_QWORD *)&v25.Data1 - *(_QWORD *)&CLSID_MSGraphHomeFolder.Data1;
      if ( *(_QWORD *)&v25.Data1 == *(_QWORD *)&CLSID_MSGraphHomeFolder.Data1 )
      {
        v16 = *(_QWORD *)v25.Data4 - *(_QWORD *)CLSID_MSGraphHomeFolder.Data4;
      }
      if ( !v16 )
      {
        goto LABEL_42;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        732LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ItemNamespaceCLSID);
    }
  }
  if ( (BYTE4(v23) & 1) == 0 )
  {
    goto LABEL_38;
  }
  v25.Data1 = 0;
  IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v11, a2);
  v18 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a2->lpVtbl->GetAttributes)(
          a2,
          0x2000000LL,
          &v25);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      747LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v18);
  }
  if ( IsNetworkOrURLItem || !v19 )
  {
    goto LABEL_38;
  }
  v20 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, struct _GUID *))a2->lpVtbl->GetAttributes)(
          a2,
          0x40000000LL,
          &v25);
  if ( v20 >= 0 )
  {
    if ( v20 )
    {
      goto LABEL_38;
    }
LABEL_42:
    *a4 = 1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    749LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v20);
LABEL_38:
  if ( (BYTE4(v23) & 0x40) != 0 )
  {
    LOBYTE(v23) = 0;
    v21 = IsShellItemUnderStorageProviderAndShowsState((__int64)a2, &v23);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        759LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v21);
      return v22;
    }
    if ( (_BYTE)v23 )
    {
      goto LABEL_42;
    }
  }
  return 0LL;
}
