/*
 * XREFs of ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ @ 0x1802F1668
 * Callers:
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E6D40 (-GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z @ 0x180441AEC (-GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 * Callees:
 *     ??$TryAcquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z @ 0x1802D83E8 (--$TryAcquire@V-$function@$$A6AIAEBG@Z@std@@@-$ModuleSharedCache@UDriveTypeCache@FileExplorerTel.c)
 *     ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ @ 0x1802F8C30 (-_Tidy@-$_Func_class@IAEBG@std@@IEAAXXZ.c)
 */

__int64 *__fastcall FileExplorerTelemetryCommon::DriveTypeCache::TryAcquire(__int64 *a1)
{
  _QWORD v3[9]; // [rsp+20h] [rbp-48h] BYREF

  v3[0] = &std::_Func_impl_no_alloc<_lambda_04427cedddc41f4a441fec280c0bbcfd_,unsigned int,unsigned short const &>::`vftable';
  v3[7] = v3;
  NonBlockingCache::ModuleSharedCache<FileExplorerTelemetryCommon::DriveTypeCache>::TryAcquire<std::function<unsigned int (unsigned short const &)>>(a1);
  std::_Func_class<unsigned int,unsigned short const &>::_Tidy(v3);
  return a1;
}
