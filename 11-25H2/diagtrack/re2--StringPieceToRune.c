/*
 * XREFs of re2::StringPieceToRune @ 0x1801BD750
 * Callers:
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB460 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x1801BB9C0 (re2--ParseEscape.c)
 * Callees:
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2B90 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1801A2C60 (-fullrune@re2@@YAHPEBDH@Z.c)
 */

__int64 __fastcall re2::StringPieceToRune(re2 *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v5; // rdx
  const char *v8; // r8
  __int64 v9; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v5 = 4LL;
  if ( v3 < 4 )
    v5 = (unsigned int)v3;
  if ( re2::fullrune(*(re2 **)a2, (const char *)v5) )
  {
    v9 = (int)re2::chartorune(this, *(int **)a2, v8);
    if ( *(int *)this <= 1114111 )
    {
      if ( (_DWORD)v9 != 1 || *(_DWORD *)this != 65533 )
      {
        *(_QWORD *)a2 += v9;
        result = (unsigned int)v9;
        *(_QWORD *)(a2 + 8) -= v9;
        return result;
      }
    }
    else
    {
      *(_DWORD *)this = 65533;
    }
  }
  if ( a3 )
  {
    *(_DWORD *)a3 = 13;
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  return 0xFFFFFFFFLL;
}
