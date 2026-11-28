/*
 * XREFs of strlen_0 @ 0x180228D8D
 * Callers:
 *     ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18021A4C0 (-Text@RegexpStatus@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x18021BFE0 (_lambda_4a9db11e36471b238b27f1a1c705dc97_--operator().c)
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x18021DB10 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl strlen_0(const char *Str)
{
  return strlen(Str);
}
