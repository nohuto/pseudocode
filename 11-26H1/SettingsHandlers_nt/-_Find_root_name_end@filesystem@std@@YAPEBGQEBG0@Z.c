/*
 * XREFs of ?_Find_root_name_end@filesystem@std@@YAPEBGQEBG0@Z @ 0x18019CEE0
 * Callers:
 *     ?_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z @ 0x18019CEA4 (-_Find_relative_path@filesystem@std@@YAPEBGQEBG0@Z.c)
 * Callees:
 *     ??R_Is_slash_oper@filesystem@std@@SA_NG@Z @ 0x18019A9F0 (--R_Is_slash_oper@filesystem@std@@SA_NG@Z.c)
 */

const unsigned __int16 *__fastcall std::filesystem::_Find_root_name_end(
        std::filesystem *this,
        char *a2,
        const unsigned __int16 *const a3)
{
  __int16 *v3; // r8
  const unsigned __int16 *result; // rax
  __int64 v5; // r9
  __int64 v6; // r9
  const unsigned __int16 *v7; // rdx
  __int16 v8; // cx
  __int16 *v9; // r10

  v3 = (__int16 *)this;
  if ( (a2 - (char *)this) >> 1 < 2 )
    return (const unsigned __int16 *)v3;
  if ( (*(_DWORD *)this & 0xFFFFFFDF) - 3801153 < 0x1A )
    return (const unsigned __int16 *)((char *)this + 4);
  if ( !std::filesystem::_Is_slash_oper::operator()(*(_WORD *)this) )
    return (const unsigned __int16 *)v3;
  if ( v5 < 4 )
  {
    if ( v5 < 3 )
      return (const unsigned __int16 *)v3;
LABEL_16:
    if ( std::filesystem::_Is_slash_oper::operator()(v3[1]) && !std::filesystem::_Is_slash_oper::operator()(v3[2]) )
    {
      for ( v3 += 3; v3 != v9 && !std::filesystem::_Is_slash_oper::operator()(*v3); ++v3 )
        ;
    }
    return (const unsigned __int16 *)v3;
  }
  if ( !std::filesystem::_Is_slash_oper::operator()(v3[3])
    || v6 != 4 && std::filesystem::_Is_slash_oper::operator()(v3[4]) )
  {
    goto LABEL_16;
  }
  if ( !std::filesystem::_Is_slash_oper::operator()(v3[1]) || (result = v7, v3[2] != 63) && v3[2] != 46 )
  {
    if ( v8 != 63 )
      goto LABEL_16;
    result = v7;
    if ( v3[2] != 63 )
      goto LABEL_16;
  }
  return result;
}
