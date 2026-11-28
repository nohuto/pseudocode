/*
 * XREFs of ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ @ 0x1802F8C30
 * Callers:
 *     ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z @ 0x1802D6DE8 (--$-0V-$function@$$A6AIAEBG@Z@std@@@-$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommo.c)
 *     ??0?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@V?$function@$$A6AIAEBG@Z@std@@_K@Z @ 0x1802D9D4C (--0-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA@V-$function@$$A6AIAEBG@Z@std@@_K@Z.c)
 *     ??0?$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z @ 0x1802D9DFC (--0-$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$function@$$A6AIAEBG@Z@std@@QEAA@XZ @ 0x1802DA9B4 (--1-$function@$$A6AIAEBG@Z@std@@QEAA@XZ.c)
 *     ??1State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@XZ @ 0x1802DAF6C (--1State@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA@XZ.c)
 *     ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ @ 0x1802F1668 (-TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA-AV-$shared_ptr@UDriveTypeCache@FileEx.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
