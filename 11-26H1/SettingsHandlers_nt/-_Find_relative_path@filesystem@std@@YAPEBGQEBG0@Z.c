/*
 * XREFs of ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x18019CEA4
 * Callers:
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x18019D744 (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x18019D9C0 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 * Callees:
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x18019A9F0 (--R_Is_slash_oper@filesystem@std@@SA_NG@Z.c)
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x18019CEE0 (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_relative_path(
        std::filesystem *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int16 *i; // r11

  for ( i = (__int16 *)std::filesystem::_Find_root_name_end(this, a2, a3); i != (__int16 *)a2; ++i )
  {
    if ( !std::filesystem::_Is_slash_oper::operator()(*i) )
      break;
  }
  return (const unsigned __int16 *)i;
}
