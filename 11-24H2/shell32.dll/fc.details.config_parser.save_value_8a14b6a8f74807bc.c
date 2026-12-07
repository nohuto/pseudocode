/*
 * XREFs of ?save_value@config_parser@details@fc@@UEAAJPEBDIG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z
 */

__int64 __fastcall fc::details::config_parser::save_value(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        unsigned __int16 a4)
{
  int v4; // eax
  unsigned int v5; // ecx

  v4 = fc::details::config_parser::find_and_set_property<unsigned __int64>(this, a2, a3, a4);
  v5 = 0;
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  return v5;
}
