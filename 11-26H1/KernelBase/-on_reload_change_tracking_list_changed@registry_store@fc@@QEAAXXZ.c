/*
 * XREFs of ?on_reload_change_tracking_list_changed@registry_store@fc@@QEAAXXZ @ 0x18012F6A4
 * Callers:
 *     on_reload_change_tracking_list_changed_async @ 0x18017E540 (on_reload_change_tracking_list_changed_async.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x1801224C0 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::registry_store::on_reload_change_tracking_list_changed(fc::registry_store *this)
{
  fc::registry_store *v1; // rdi
  int v2; // eax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  fc::registry_store *v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = this;
  v1 = fc::details::g_registryStore;
  if ( *((_QWORD *)fc::details::g_registryStore + 93) )
  {
    memset(v6, 0, 24);
    v8 = 0LL;
    v2 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
           (__int64)fc::details::g_registryStore + 632,
           (__int64)v6,
           (__int64)&v8);
    if ( v2 >= 0 )
    {
      v3 = *((_QWORD *)v1 + 170);
      v4 = 24LL * *((_QWORD *)v1 + 172);
      v5 = v4 + v3;
      if ( v4 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *))v3)(*(_QWORD *)(v3 + 8), v6);
          v3 += 24LL;
        }
        while ( v3 != v5 );
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x359,
        (int)"FC\\fc_registry_store.h",
        (const char *)(unsigned int)v2);
    }
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)v6);
  }
}
