/*
 * XREFs of ?try_promote_unused_onlastprocess_feature@registry_store@fc@@QEAAXI@Z @ 0x1801218B8
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x1801224C0 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x180179940 (--$find_in_list@I@fc@@YAPEAIAEBV-$vector_nothrow@I@0@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::registry_store::try_promote_unused_onlastprocess_feature(fc::registry_store *this, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 153) && *((_QWORD *)this + 63) )
  {
    memset(v7, 0, 24);
    v9 = 0LL;
    v4 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
           (char *)this + 392,
           v7,
           &v9);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31B,
        (int)"FC\\fc_registry_store.h",
        (const char *)(unsigned int)v4);
    if ( fc::find_in_list<unsigned int>(v7, a2) )
    {
      v5 = *((_QWORD *)this + 153);
      if ( !v5 )
        __fastfail(7u);
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x31F,
          (int)"FC\\fc_registry_store.h",
          (const char *)(unsigned int)v6);
    }
    fc::vector_nothrow<fc::change_sequence>::clear(v7);
  }
}
