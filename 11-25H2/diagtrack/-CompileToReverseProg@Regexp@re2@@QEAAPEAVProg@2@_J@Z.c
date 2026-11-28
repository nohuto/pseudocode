/*
 * XREFs of ?CompileToReverseProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x1801BF3E0
 * Callers:
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x18019FFD0 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 * Callees:
 *     <none>
 */

struct re2::Prog *__fastcall re2::Regexp::CompileToReverseProg(re2::Regexp *this, __int64 a2)
{
  return re2::Compiler::Compile(this, 1, a2);
}
