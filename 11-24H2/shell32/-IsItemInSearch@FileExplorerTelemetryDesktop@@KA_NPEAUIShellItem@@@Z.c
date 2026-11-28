/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z @ 0x18021C988
 * Callers:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18009288C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802138A8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FCCDC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall FileExplorerTelemetryDesktop::IsItemInSearch(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // cl
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rax
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v7);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v3 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data1 )
      v3 = *(_QWORD *)v7.Data4 - *(_QWORD *)GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae.Data4;
    if ( !v3 )
      return 1;
    v4 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data1 )
      v4 = *(_QWORD *)v7.Data4 - *(_QWORD *)GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2.Data4;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data1;
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data1 )
      v5 = *(_QWORD *)v7.Data4 - *(_QWORD *)GUID_04731b67_d933_450a_90e6_4acd2e9408fe.Data4;
    if ( !v5 )
      return 1;
  }
  return v2;
}
