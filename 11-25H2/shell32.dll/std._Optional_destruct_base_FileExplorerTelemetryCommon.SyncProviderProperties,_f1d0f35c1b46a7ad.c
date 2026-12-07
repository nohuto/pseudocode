/*
 * XREFs of ??1?$_Optional_destruct_base@USyncProviderProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$optional@USyncProviderProperties@FileExplorerTelemetryCommon@@@std@@QEAA@XZ
 *     ??1PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@XZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall std::_Optional_destruct_base<FileExplorerTelemetryCommon::SyncProviderProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::SyncProviderProperties,0>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)a1);
  }
}
