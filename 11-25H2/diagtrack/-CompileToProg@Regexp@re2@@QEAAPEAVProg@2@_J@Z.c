/*
 * XREFs of ?CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x1801BF3D0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0C60 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     <none>
 */

struct re2::Prog *__fastcall re2::Regexp::CompileToProg(re2::Regexp *this, __int64 a2)
{
  return re2::Compiler::Compile(this, 0, a2);
}
