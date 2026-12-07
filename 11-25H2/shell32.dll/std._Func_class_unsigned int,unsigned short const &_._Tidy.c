/*
 * XREFs of ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ
 * Callers:
 *     ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z
 *     ??0?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@V?$function@$$A6AIAEBG@Z@std@@_K@Z
 *     ??0?$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z
 *     ??1?$function@$$A6AIAEBG@Z@std@@QEAA@XZ
 *     ??1State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@XZ
 *     ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Func_class<unsigned int,unsigned short const &>::_Tidy(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
