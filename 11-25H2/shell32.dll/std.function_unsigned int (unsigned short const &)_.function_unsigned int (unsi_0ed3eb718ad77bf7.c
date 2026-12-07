/*
 * XREFs of ??0?$function@$$A6AIAEBG@Z@std@@QEAA@$$QEAV01@@Z
 * Callers:
 *     ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z
 *     ??0State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@std@@_K@Z
 * Callees:
 *     ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::function<unsigned int (unsigned short const &)>::function<unsigned int (unsigned short const &)>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(_QWORD *)(a2 + 56);
  if ( v3 )
  {
    if ( v3 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, a1);
      std::_Func_class<unsigned int,unsigned short const &>::_Tidy(a2, v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v3;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  return a1;
}
