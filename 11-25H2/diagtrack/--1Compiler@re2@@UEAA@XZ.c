/*
 * XREFs of ??1Compiler@re2@@UEAA@XZ @ 0x1801BE0F0
 * Callers:
 *     ??_GCompiler@re2@@UEAAPEAXI@Z @ 0x1801BE1F0 (--_GCompiler@re2@@UEAAPEAXI@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF180 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     _re2::Compiler::Compile_::_1_::dtor$0 @ 0x180364440 (_re2--Compiler--Compile_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x1801A45B0 (--1Prog@re2@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801BDED0 (--1-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$allo.c)
 *     ??1?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x1801BDF80 (--1-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@@@std@@.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C1010 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Compiler::~Compiler(re2::Compiler *this)
{
  void *v2; // rdi
  char *v3; // rcx
  const struct std::nothrow_t *v4; // rdx
  char *v5; // r8
  char *v6; // rcx

  *(_QWORD *)this = &re2::Compiler::`vftable';
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    re2::Prog::~Prog(*((re2::Prog **)this + 7));
    operator delete(v2, (const struct std::nothrow_t *)0x1B8);
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>((__int64)this + 112);
  v3 = (char *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    v4 = (const struct std::nothrow_t *)(8LL * *((int *)this + 20));
    if ( (unsigned __int64)v4 >= 0x1000 )
    {
      v4 = (const struct std::nothrow_t *)((char *)v4 + 39);
      v5 = (char *)*((_QWORD *)v3 - 1);
      v6 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v4);
        JUMPOUT(0x1801BE197LL);
      }
      v3 = v5;
    }
    operator delete(v3, v4);
  }
  *(_QWORD *)this = &re2::Regexp::Walker<re2::Frag>::`vftable';
  re2::Regexp::Walker<re2::Frag>::Reset(this);
  std::deque<re2::WalkState<re2::Frag>>::~deque<re2::WalkState<re2::Frag>>((__int64)this + 8);
}
