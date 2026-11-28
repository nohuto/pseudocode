/*
 * XREFs of ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18003CDB4
 * Callers:
 *     ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18003CC70 (-OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180139BA0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x18018EEBC (-GetPinnedSection@CProperTreeHost@@AEAA-AV-$optional@UPinnedSectionRange@CProperTreeHost@@@std@@.c)
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1801B7E50 (-GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802DC9F4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x1802DE818 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall IShellItem_IsPinnedToQuickAccess(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, GUID *, __int64 *); // rdi
  __int64 v7; // rcx
  bool v8; // bl
  HRESULT v9; // edi
  bool v10; // al
  int v11; // ecx
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+40h] [rbp-40h]
  BOOL pfRet[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v16 = 0LL;
  *(_QWORD *)pfRet = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pfRet);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, BOOL *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         pfRet);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)pfRet;
    v6 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(**(_QWORD **)pfRet + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v4 = v6(v5, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v16);
  }
  v7 = *(_QWORD *)pfRet;
  if ( *(_QWORD *)pfRet )
  {
    *(_QWORD *)pfRet = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v4 >= 0 )
  {
    v8 = 0;
    pvar.vt = 0;
    v13 = PKEY_Home_IsPinned;
    v14 = 4;
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(v16, &v13, &pvar);
    if ( v9 >= 0 )
    {
      if ( pvar.vt )
      {
        v8 = 0;
        pfRet[0] = 0;
        v9 = PropVariantToBoolean(&pvar, pfRet);
        if ( v9 >= 0 )
          v8 = pfRet[0];
      }
      else
      {
        v9 = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    v10 = 0;
    if ( v9 != -2147023728 )
      v10 = v8;
    v11 = 0;
    if ( v9 != -2147023728 )
      v11 = v9;
    v2 = 0;
    if ( v11 >= 0 )
      v2 = v10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v2;
}
