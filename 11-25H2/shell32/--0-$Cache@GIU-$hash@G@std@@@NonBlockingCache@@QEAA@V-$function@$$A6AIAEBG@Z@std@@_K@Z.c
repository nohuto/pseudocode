/*
 * XREFs of ??0?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@V?$function@$$A6AIAEBG@Z@std@@_K@Z @ 0x1802D9D4C
 * Callers:
 *     ??$?0V?$function@$$A6AIAEBG@Z@std@@@?$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@1@@Z @ 0x1802D6DE8 (--$-0V-$function@$$A6AIAEBG@Z@std@@@-$_Ref_count_obj2@UDriveTypeCache@FileExplorerTelemetryCommo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@$$QEAV?$function@$$A6AIAEBG@Z@std@@_K@Z @ 0x1802DA6FC (--0State@-$Cache@GIU-$hash@G@std@@@NonBlockingCache@@QEAA@$$QEAV-$function@$$A6AIAEBG@Z@std@@_K@.c)
 *     ?_Tidy@?$_Func_class@IAEBG@std@@IEAAXXZ @ 0x1802F8C30 (-_Tidy@-$_Func_class@IAEBG@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::Cache<unsigned short,unsigned int,std::hash<unsigned short>>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  v4 = operator new(0xA8uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State>::`vftable';
    NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State::State(v4 + 4, a2, 26LL);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5 + 4;
  a1[1] = v5;
  std::_Func_class<unsigned int,unsigned short const &>::_Tidy(a2);
  return a1;
}
