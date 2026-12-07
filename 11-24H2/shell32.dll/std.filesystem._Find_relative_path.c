/*
 * XREFs of ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z
 * Callers:
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 * Callees:
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_relative_path(
        std::filesystem *this,
        char *a2,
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
