/*
 * XREFs of ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2CF0
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0960 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 *     re2::IsValidUTF8 @ 0x1801B9A90 (re2--IsValidUTF8.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x1801BBB20 (re2--ParseEscape.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBFB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1801BC4F0 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     re2::StringPieceToRune @ 0x1801BD8B0 (re2--StringPieceToRune.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::chartorune(re2 *this, int *a2, const char *a3)
{
  unsigned int v3; // eax
  int v6; // edx
  unsigned int v7; // eax
  int v8; // r9d
  unsigned int v9; // edx
  int v10; // r10d
  unsigned int v11; // eax

  v3 = *(unsigned __int8 *)a2;
  if ( v3 < 0x80 )
  {
    *(_DWORD *)this = v3;
    return 1LL;
  }
  v6 = *((unsigned __int8 *)a2 + 1) ^ 0x80;
  if ( (v6 & 0xC0) == 0 )
  {
    if ( v3 >= 0xE0 )
    {
      v8 = *((unsigned __int8 *)a2 + 2) ^ 0x80;
      if ( (v8 & 0xC0) == 0 )
      {
        if ( v3 >= 0xF0 )
        {
          v10 = *((unsigned __int8 *)a2 + 3) ^ 0x80;
          if ( (v10 & 0xC0) == 0 && v3 < 0xF8 )
          {
            v11 = v10 | ((v8 | ((v6 | ((v3 & 7) << 6)) << 6)) << 6);
            if ( v11 > 0xFFFF )
            {
              *(_DWORD *)this = v11;
              return 4LL;
            }
          }
        }
        else
        {
          v9 = (unsigned __int16)(v8 | (((unsigned __int16)v6 | (unsigned __int16)((_WORD)v3 << 6)) << 6));
          if ( v9 > 0x7FF )
          {
            *(_DWORD *)this = v9;
            return 3LL;
          }
        }
      }
    }
    else if ( v3 >= 0xC0 )
    {
      v7 = ((unsigned __int16)v6 | (unsigned __int16)((_WORD)v3 << 6)) & 0x7FF;
      if ( v7 > 0x7F )
      {
        *(_DWORD *)this = v7;
        return 2LL;
      }
    }
  }
  *(_DWORD *)this = 65533;
  return 1LL;
}
