/*
 * XREFs of ?save_value@config_parser@details@fc@@UEAAJPEBDI0@Z @ 0x180273F80
 * Callers:
 *     <none>
 * Callees:
 *     ?save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z @ 0x180273FC0 (-save_value@config_parser@details@fc@@UEAAJPEBDI0_K@Z.c)
 */

int __fastcall fc::details::config_parser::save_value(
        fc::details::config_parser *this,
        const char *a2,
        unsigned int a3,
        const char *a4)
{
  unsigned __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  return fc::details::config_parser::save_value(this, a2, a3, a4, v4);
}
