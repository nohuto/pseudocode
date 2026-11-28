/*
 * XREFs of ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802AF498
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x1802AD63C (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1802ADB24 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?v_GetState@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B0F30 (-v_GetState@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18015BCDC (SHPropertyBag_ReadBOOLDef.c)
 *     SHPropertyBag_ReadDWORDDef @ 0x1801D3E88 (SHPropertyBag_ReadDWORDDef.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1802A5428 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802AF6A0 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _QueryConnectionAndDisplayState(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        DWORD *a3,
        DWORD *a4,
        int *a5)
{
  int v9; // ebx
  int ContainedLocationsFromSite; // eax
  int v11; // edi
  unsigned int v12; // esi
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-30h] BYREF
  struct IShellItemArray *v16; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_CommandsPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadDWORDDef((IPropertyBag *)ppvOut, L"CscConnectState", a3, 0);
    SHPropertyBag_ReadDWORDDef((IPropertyBag *)ppvOut, L"CscOfflineReason", a4, 0);
    SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"CscDisplayState", a5, 0);
  }
  if ( !*a3 || !*a4 )
  {
    v16 = 0LL;
    if ( a2 )
      ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
                                     a2,
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     &v16);
    else
      ContainedLocationsFromSite = GetContainedLocationsFromSite(a1, &v16);
    v9 = ContainedLocationsFromSite;
    if ( ContainedLocationsFromSite >= 0 )
    {
      v11 = 1;
      v15 = 0;
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v16->lpVtbl->GetCount)(v16, &v15);
      if ( v9 >= 0 )
      {
        v12 = 0;
        do
        {
          if ( v12 >= v15 )
            break;
          v17 = 0LL;
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v16->lpVtbl->GetItemAt)(
                 v16,
                 v12,
                 &v17) >= 0
            && (int)_QueryConnectionAndDisplayStateFromItem(
                      v17,
                      (enum tagOFFLINEFILES_CONNECT_STATE *)a3,
                      (enum tagOFFLINEFILES_OFFLINE_REASON *)a4,
                      a5) >= 0
            && *a3
            && *a4
            && *a5 == 1 )
          {
            v11 = 0;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
          ++v12;
        }
        while ( v11 );
        if ( ppvOut )
        {
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscConnectState", *a3);
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", *a4);
          PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", *a5);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
