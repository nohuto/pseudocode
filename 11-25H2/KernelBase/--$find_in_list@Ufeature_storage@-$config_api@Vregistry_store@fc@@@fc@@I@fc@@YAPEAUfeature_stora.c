/*
 * XREFs of ??$find_in_list@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@I@fc@@YAPEAUfeature_storage@?$config_api@Vregistry_store@fc@@@0@AEBV?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@0@I@Z @ 0x1801788AC
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017E648 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall fc::find_in_list<fc::config_api<fc::registry_store>::feature_storage,unsigned int>(
        __int64 a1,
        int a2)
{
  _DWORD *result; // rax

  for ( result = *(_DWORD **)a1; result != (_DWORD *)(*(_QWORD *)a1 + 16LL * *(_QWORD *)(a1 + 16)); result += 4 )
  {
    if ( *result == a2 )
      return result;
  }
  return 0LL;
}
