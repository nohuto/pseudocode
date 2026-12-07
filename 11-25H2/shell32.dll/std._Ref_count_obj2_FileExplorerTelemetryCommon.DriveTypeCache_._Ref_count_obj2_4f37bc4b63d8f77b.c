/*
 * XREFs of ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z
 * Callers:
 *     ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 * Callees:
 *     ??0?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@V?$function@$$A6AIAEBG@Z@std@@_K@Z
 *     ??0?$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  _BYTE v6[64]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v7[64]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v8; // [rsp+B0h] [rbp+8h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<FileExplorerTelemetryCommon::DriveTypeCache>::`vftable';
  v8 = std::function<unsigned int (unsigned short const &)>::function<unsigned int (unsigned short const &)>(
         (__int64)v6,
         a2);
  v3 = std::function<unsigned int (unsigned short const &)>::function<unsigned int (unsigned short const &)>(
         (__int64)v7,
         v8);
  NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Cache<unsigned short,unsigned int,std::hash<unsigned short>>(
    (_QWORD *)(a1 + 16),
    v3);
  std::_Func_class<unsigned int,unsigned short const &>::_Tidy(v8, v4);
  return a1;
}
