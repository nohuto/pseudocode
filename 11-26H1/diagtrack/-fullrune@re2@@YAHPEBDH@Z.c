/*
 * XREFs of ?fullrune@re2@@YAHPEBDH@Z @ 0x1802069A0
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802045F0 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 *     re2::IsValidUTF8 @ 0x18021D920 (re2--IsValidUTF8.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x18021F920 (re2--ParseEscape.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     re2::StringPieceToRune @ 0x180221790 (re2--StringPieceToRune.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall re2::fullrune(re2 *this, const char *a2)
{
  unsigned __int8 v2; // al

  if ( (int)a2 <= 0 )
    return 0LL;
  v2 = *(_BYTE *)this;
  if ( *(_BYTE *)this < 0x80u )
    return 1LL;
  if ( (int)a2 <= 1 )
    return 0LL;
  if ( v2 < 0xE0u )
    return 1LL;
  if ( (int)a2 > 2 )
  {
    if ( v2 >= 0xF0u )
      return (int)a2 > 3;
    return 1LL;
  }
  return 0LL;
}
