/*
 * XREFs of ??_GCompiler@re2@@UEAAPEAXI@Z @ 0x1801BE1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1801BE0F0 (--1Compiler@re2@@UEAA@XZ.c)
 */

re2::Compiler *__fastcall re2::Compiler::`scalar deleting destructor'(re2::Compiler *this, char a2)
{
  re2::Compiler::~Compiler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
