/*
 * XREFs of ?AddSuffix@Compiler@re2@@QEAAXH@Z @ 0x1801BE640
 * Callers:
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE230 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE330 (-AddRuneRangeUTF8@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Add_80_10ffff@Compiler@re2@@QEAAXXZ @ 0x1801BE8E0 (-Add_80_10ffff@Compiler@re2@@QEAAXXZ.c)
 * Callees:
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x1801A6930 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1801BE700 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BEBB0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

void __fastcall re2::Compiler::AddSuffix(re2::Compiler *this, int a2)
{
  int v4; // edx
  int v5; // eax
  int v6; // esi

  if ( !*((_BYTE *)this + 64) )
  {
    v4 = *((_DWORD *)this + 44);
    if ( v4 )
    {
      if ( *((_DWORD *)this + 17) == 1 )
      {
        *((_DWORD *)this + 44) = re2::Compiler::AddSuffixRecursive(this, v4, a2);
      }
      else
      {
        v5 = re2::Compiler::AllocInst(this, 1);
        v6 = v5;
        if ( v5 >= 0 )
        {
          re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v5), *((_DWORD *)this + 44), a2);
          *((_DWORD *)this + 44) = v6;
        }
        else
        {
          *((_DWORD *)this + 44) = 0;
        }
      }
    }
    else
    {
      *((_DWORD *)this + 44) = a2;
    }
  }
}
