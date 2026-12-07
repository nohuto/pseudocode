/*
 * XREFs of ??$TryAcquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 * Callers:
 *     ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ
 * Callees:
 *     ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 */

__int64 *__fastcall NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::TryAcquire<std::function<unsigned int (unsigned short const &)>>(
        __int64 *a1,
        __int64 a2)
{
  const char *v3; // r9
  __int64 *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::Acquire<std::function<unsigned int (unsigned short const &)>>(
      a1,
      a2);
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\NonBlockingCache\\inc\\SharedCache.h",
      v3);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  return result;
}
