/*
 * XREFs of __FC_Query_Config @ 0x180180D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _FC_Query_Config(unsigned int a1, int a2, __int64 a3)
{
  if ( fc::details::g_config )
    return fc::config_api<fc::registry_store>::query_config(fc::details::g_config, a1, a2, a3);
  else
    return 2147500033LL;
}
