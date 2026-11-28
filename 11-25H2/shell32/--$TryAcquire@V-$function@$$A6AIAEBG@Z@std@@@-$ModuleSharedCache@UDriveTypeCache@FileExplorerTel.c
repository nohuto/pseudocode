/*
 * XREFs of ??$TryAcquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z @ 0x1802D83E8
 * Callers:
 *     ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ @ 0x1802F1668 (-TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA-AV-$shared_ptr@UDriveTypeCache@FileEx.c)
 * Callees:
 *     ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z @ 0x1802D7060 (--$Acquire@V-$function@$$A6AIAEBG@Z@std@@@-$ModuleSharedCache@UDriveTypeCache@FileExplorerTeleme.c)
 */

__int64 *__fastcall NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::TryAcquire<std::function<unsigned int (unsigned short const &)>>(
        __int64 *a1)
{
  const char *v2; // r9
  __int64 *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::Acquire<std::function<unsigned int (unsigned short const &)>>(a1);
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3A,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\NonBlockingCache\\inc\\SharedCache.h",
      v2);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  return result;
}
