/*
 * XREFs of ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x1801B9C80
 * Callers:
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     <none>
 */

const struct re2::UGroup near *const *__fastcall re2::MaybeParsePerlCCEscape(__int64 a1, char a2)
{
  unsigned __int64 v3; // rdi
  const struct re2::UGroup near *v4; // r9
  int v5; // r10d
  const struct re2::UGroup near *const *v6; // rdx
  __int64 v7; // r8
  const struct re2::UGroup near *v8; // rcx
  __int64 v9; // rax
  const struct re2::UGroup near *const *result; // rax

  if ( a2 >= 0 )
    return 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 < 2 )
    return 0LL;
  v4 = *(const struct re2::UGroup near **)a1;
  if ( **(_BYTE **)a1 != 92 )
    return 0LL;
  v5 = 0;
  if ( re2::num_perl_groups <= 0 )
    return 0LL;
  v6 = &re2::perl_groups;
  v7 = 0LL;
  while ( 1 )
  {
    v8 = *v6;
    if ( *v6 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_BYTE *)v8 + v9) );
      if ( v9 == 2 && (v8 == v4 || *(_WORD *)v8 == *(_WORD *)v4) )
        break;
    }
    ++v5;
    ++v7;
    v6 += 6;
    if ( v7 >= re2::num_perl_groups )
      return 0LL;
  }
  result = &re2::perl_groups + 6 * v5;
  if ( !result )
    return 0LL;
  *(_QWORD *)a1 = (char *)v4 + 2;
  *(_QWORD *)(a1 + 8) = v3 - 2;
  return result;
}
