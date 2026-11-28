/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18005C738
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800AD2A0 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800F4CE8 (-GetFilePath@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800F71D8 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?TryGetStringPropertyFromShellItem@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIShellItem@@AEBU_tagpropertykey@@@Z @ 0x1801297C8 (-TryGetStringPropertyFromShellItem@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-.c)
 *     ?InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z @ 0x180130120 (-InitFromItemParsingBindContext@ShellBindContextHelper@wil@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802138A8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z @ 0x180232550 (-UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z.c)
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x1802DA688 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18033D290 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x180355F0C (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x180368174 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18036AC60 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x1803F1208 (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1803F1670 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3)
{
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF

  v13 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = v6(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
  if ( v7 >= 0 )
  {
    v8 = v13;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 64LL);
    v10 = *a1;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v7 = v9(v8, a3, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a1);
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
