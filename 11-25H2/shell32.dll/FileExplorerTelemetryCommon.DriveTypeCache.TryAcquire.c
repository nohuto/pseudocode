/*
 * XREFs of ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ
 * Callers:
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$TryAcquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 *     ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ
 */

__int64 *__fastcall FileExplorerTelemetryCommon::DriveTypeCache::TryAcquire(__int64 *a1)
{
  __int64 v2; // rdx
  _QWORD v4[9]; // [rsp+20h] [rbp-48h] BYREF

  v4[0] = &std::_Func_impl_no_alloc<_lambda_04427cedddc41f4a441fec280c0bbcfd_,unsigned int,unsigned short const &>::`vftable';
  v4[7] = v4;
  NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::TryAcquire<std::function<unsigned int (unsigned short const &)>>(
    a1,
    (__int64)v4);
  std::_Func_class<unsigned int,unsigned short const &>::_Tidy((__int64)v4, v2);
  return a1;
}
