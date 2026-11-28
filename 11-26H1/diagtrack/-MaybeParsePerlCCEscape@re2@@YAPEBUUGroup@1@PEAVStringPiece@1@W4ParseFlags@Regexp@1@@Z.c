/*
 * XREFs of ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x18021DB10
 * Callers:
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     strlen_0 @ 0x180228D8D (strlen_0.c)
 */

const struct re2::UGroup near *const *__fastcall re2::MaybeParsePerlCCEscape(__int64 a1, char a2)
{
  unsigned __int64 v3; // r13
  const char *v4; // r14
  int v5; // ebp
  __int64 v6; // rdi
  const char **i; // rsi
  const char *v8; // rbx
  const struct re2::UGroup near *const *result; // rax

  if ( a2 >= 0 )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 < 2 )
    return 0LL;
  v4 = *(const char **)a1;
  if ( **(_BYTE **)a1 != 92 )
    return 0LL;
  v5 = 0;
  if ( re2::num_perl_groups <= 0 )
    return 0LL;
  v6 = 0LL;
  for ( i = (const char **)&re2::perl_groups; ; i += 6 )
  {
    v8 = *i;
    if ( *i )
    {
      if ( strlen_0(*i) == 2 && (v8 == v4 || *(_WORD *)v8 == *(_WORD *)v4) )
        break;
    }
    ++v5;
    if ( ++v6 >= re2::num_perl_groups )
      return 0LL;
  }
  result = &re2::perl_groups + 6 * v5;
  if ( !result )
    return 0LL;
  *(_QWORD *)a1 = v4 + 2;
  *(_QWORD *)(a1 + 8) = v3 - 2;
  return result;
}
