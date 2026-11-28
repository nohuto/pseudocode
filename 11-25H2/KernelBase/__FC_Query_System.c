/*
 * XREFs of __FC_Query_System @ 0x180180DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 _FC_Query_System()
{
  __int64 result; // rax

  result = fc::details::g_config;
  if ( fc::details::g_config )
    return *(unsigned int *)(*(_QWORD *)(fc::details::g_config + 72) + 24LL);
  return result;
}
