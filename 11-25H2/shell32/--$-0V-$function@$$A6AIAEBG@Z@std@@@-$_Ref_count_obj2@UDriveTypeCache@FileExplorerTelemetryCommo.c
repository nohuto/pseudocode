/*
 * XREFs of ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z @ 0x1802D6DE8
 * Callers:
 *     ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z @ 0x1802D7060 (--$Acquire@V-$function@$$A6AIAEBG@Z@std@@@-$ModuleSharedCache@UDriveTypeCache@FileExplorerTeleme.c)
 * Callees:
 *     ??0?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@V?$function@$$A6AIAEBG@Z@std@@_K@Z @ 0x1802D9D4C (--0-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA@V-$function@$$A6AIAEBG@Z@std@@_K@Z.c)
 *     ??0?$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z @ 0x1802D9DFC (--0-$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ @ 0x1802F8C30 (-_Tidy@-$_Func_class@IAEBG@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>(
        __int64 a1)
{
  __int64 v2; // rax
  _BYTE v4[64]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v5[64]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v6; // [rsp+B0h] [rbp+8h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>::`vftable';
  v6 = std::function<unsigned int (unsigned short const &)>::function<unsigned int (unsigned short const &)>(v4);
  v2 = std::function<unsigned int (unsigned short const &)>::function<unsigned int (unsigned short const &)>(v5);
  NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Cache<unsigned short,unsigned int,std::hash<unsigned short>>(
    a1 + 16,
    v2);
  std::_Func_class<unsigned int,unsigned short const &>::_Tidy(v6);
  return a1;
}
