/*
 * XREFs of ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x18019A9F0
 * Callers:
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x18019CEA4 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 *     ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x18019CEE0 (-_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z.c)
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x18019D744 (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x18019D9C0 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::filesystem::_Is_slash_oper::operator()(__int16 a1)
{
  return a1 == 92 || a1 == 47;
}
