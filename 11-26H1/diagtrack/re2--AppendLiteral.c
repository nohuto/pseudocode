/*
 * XREFs of re2::AppendLiteral @ 0x180225DC0
 * Callers:
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x180225E90 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18014C970 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     strchr_0 @ 0x180201C66 (strchr_0.c)
 */

void __fastcall re2::AppendLiteral(_QWORD *Src, int a2, char a3)
{
  char v6; // r8

  if ( a2 && a2 < 128 && strchr_0("(){}[]*+?|.^$\\", a2) )
  {
    std::string::append(Src, 1uLL, 92);
    v6 = a2;
LABEL_8:
    std::string::append(Src, 1uLL, v6);
    return;
  }
  if ( a3 && (unsigned int)(a2 - 97) <= 0x19 )
  {
    std::string::append(Src, 1uLL, 91);
    std::string::append(Src, 1uLL, a2 - 32);
    std::string::append(Src, 1uLL, a2);
    v6 = 93;
    goto LABEL_8;
  }
  re2::AppendCCChar(Src, a2);
}
