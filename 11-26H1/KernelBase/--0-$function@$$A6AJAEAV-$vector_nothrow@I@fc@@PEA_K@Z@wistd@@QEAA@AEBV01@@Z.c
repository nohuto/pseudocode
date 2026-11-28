/*
 * XREFs of ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x180122250
 * Callers:
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x180121D44 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 *     ??0registry_store@fc@@QEAA@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@3@01V?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@3@V?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@3@V?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@3@V?$function@$$A6AJI@Z@3@V?$function@$$A6AX_K@Z@3@V?$function@$$A6AJXZ@3@V?$function@$$A6A_NAEBUexperiment@fc@@@Z@3@PEAUHKEY__@@@Z @ 0x180121EC8 (--0registry_store@fc@@QEAA@V-$function@$$A6AJAEBV-$vector_nothrow@I@fc@@_K@Z@wistd@@V-$function@.c)
 *     ??$InitGlobalWithStorage@Vregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@4@AEAV34@AEAV54@AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@4@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@4@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@4@AEAV?$function@$$A6AJI@Z@4@AEAV?$function@$$A6AX_K@Z@4@AEAV?$function@$$A6AJXZ@4@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@4@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@6@34AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@6@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@6@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@6@AEAV?$function@$$A6AJI@Z@6@AEAV?$function@$$A6AX_K@Z@6@AEAV?$function@$$A6AJXZ@6@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@6@@Z @ 0x180122080 (--$InitGlobalWithStorage@Vregistry_store@fc@@AEAV-$function@$$A6AJAEBV-$vector_nothrow@I@fc@@_K@.c)
 *     __FC_Report @ 0x180180DA0 (__FC_Report.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
        __int64 a1,
        __int64 a2)
{
  if ( *(_QWORD *)(a2 + 112) )
  {
    *(_QWORD *)(a1 + 112) = a1 + 8;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 8LL))(*(_QWORD *)(a2 + 112));
  }
  else
  {
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  return a1;
}
