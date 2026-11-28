/*
 * XREFs of ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18009288C
 * Callers:
 *     ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x1800E4B04 (-FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWM.c)
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x1801DCCB0 (-UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ??R_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802D850C (--R_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ??R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802D8E28 (--R_lambda_d9dabe759e13d56c125c205be95e597c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ??R_lambda_fe1da5e028869571e9bbee53eed3332d_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x1802D9170 (--R_lambda_fe1da5e028869571e9bbee53eed3332d_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1802E8300 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ??R_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180368478 (--R_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryC.c)
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803699A4 (-NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLib.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z @ 0x18021C988 (-IsItemInSearch@FileExplorerTelemetryDesktop@@KA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerTelemetryDesktop::GetParsingName(
        FileExplorerTelemetryDesktop *this,
        const ITEMIDLIST *a2,
        unsigned __int16 **a3)
{
  int v5; // edi
  unsigned int v6; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    pv = 0LL;
    v14 = -1LL;
    v15 = -1LL;
    v5 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, 0LL, 0x104uLL, v11, (char **)&pv);
    if ( v5 < 0 )
    {
      v7 = (unsigned __int16 *)pv;
    }
    else
    {
      v6 = 0x8000;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
        && FileExplorerTelemetryDesktop::IsItemInSearch((struct IShellItem *)ppv) )
      {
        v6 = 49152;
      }
      v7 = (unsigned __int16 *)pv;
      v5 = SHGetNameAndFlagsW(a2, v6, (unsigned __int16 *)pv, 0x104u, 0LL);
      if ( v5 >= 0 )
      {
        v8 = v7;
        v7 = 0LL;
        pv = 0LL;
        v15 = 0LL;
        v14 = 0LL;
        *a3 = v8;
      }
      v9 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  return (unsigned int)v5;
}
