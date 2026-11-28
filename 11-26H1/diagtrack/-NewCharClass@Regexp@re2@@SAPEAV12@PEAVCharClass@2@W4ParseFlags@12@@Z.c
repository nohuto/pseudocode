/*
 * XREFs of ?NewCharClass@Regexp@re2@@SAPEAV12@PEAVCharClass@2@W4ParseFlags@12@@Z @ 0x180219860
 * Callers:
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall re2::Regexp::NewCharClass(__int64 a1, __int16 a2)
{
  char *result; // rax

  result = (char *)operator new(0x28uLL);
  if ( result )
  {
    *(_WORD *)result = 20;
    *((_WORD *)result + 1) = a2;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 1) = 0LL;
    *(_OWORD *)(result + 24) = 0LL;
    *((_QWORD *)result + 3) = a1;
  }
  else
  {
    MEMORY[0x18] = a1;
    return 0LL;
  }
  return result;
}
