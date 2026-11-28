/*
 * XREFs of ?save_value@config_parser@details@fc@@UEAAJPEBDIN@Z @ 0x1802741E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z @ 0x180267B28 (--$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z.c)
 */

__int64 __fastcall fc::details::config_parser::save_value(
        fc::details::config_parser *this,
        const char *a2,
        unsigned int a3,
        double a4)
{
  int v4; // eax
  unsigned int v5; // ecx

  v4 = fc::details::config_parser::find_and_set_property<double>(this, a2, a3);
  v5 = 0;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v5;
}
