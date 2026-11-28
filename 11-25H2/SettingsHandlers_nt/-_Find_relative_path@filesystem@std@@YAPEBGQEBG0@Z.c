/*
 * XREFs of ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x1801F6D88
 * Callers:
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x1801F772C (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x1801F7988 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 * Callees:
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x1801F6DB8 (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_relative_path(
        std::filesystem *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *result; // rax
  const unsigned __int16 *v4; // r11

  for ( result = std::filesystem::_Find_root_name_end(this, a2, a3);
        result != v4 && (*result == 92 || *result == 47);
        ++result )
  {
    ;
  }
  return result;
}
