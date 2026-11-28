/*
 * XREFs of ?save_value@config_parser@details@fc@@UEAAJPEBDI_J@Z @ 0x1802703A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z @ 0x180264514 (--$find_and_set_property@_J@config_parser@details@fc@@AEAAJPEBDI_J@Z.c)
 */

__int64 __fastcall fc::details::config_parser::save_value(
        fc::details::config_parser *this,
        const char *a2,
        unsigned int a3,
        __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ecx

  v4 = fc::details::config_parser::find_and_set_property<__int64>(this, a2, a3, a4);
  v5 = 0;
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v5;
}
