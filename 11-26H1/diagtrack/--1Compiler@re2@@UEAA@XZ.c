/*
 * XREFs of ??1Compiler@re2@@UEAA@XZ @ 0x180221FB0
 * Callers:
 *     ??_GCompiler@re2@@UEAAPEAXI@Z @ 0x1802220C0 (--_GCompiler@re2@@UEAAPEAXI@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     _re2::Compiler::Compile_::_1_::dtor$0 @ 0x18037CEC0 (_re2--Compiler--Compile_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??1?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA@XZ @ 0x180207DC0 (--1-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA@XZ.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x180207F40 (--1Prog@re2@@QEAA@XZ.c)
 *     ??1?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x180221DE0 (--1-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@@@std@@.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x180224CC0 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Compiler::~Compiler(re2::Compiler *this)
{
  void *v2; // rbx
  _QWORD **v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx

  *(_QWORD *)this = &re2::Compiler::`vftable';
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    re2::Prog::~Prog(*((re2::Prog **)this + 7));
    operator delete(v2, (const struct std::nothrow_t *)0x1B8);
  }
  std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>((__int64)this + 136);
  v3 = (_QWORD **)*((_QWORD *)this + 15);
  *v3[1] = 0LL;
  v4 = *v3;
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      operator delete(v4, (const struct std::nothrow_t *)0x20);
      v4 = v5;
    }
    while ( v5 );
  }
  operator delete(*((void **)this + 15), (const struct std::nothrow_t *)0x20);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)this + 20);
  *(_QWORD *)this = &re2::Regexp::Walker<re2::Frag>::`vftable';
  re2::Regexp::Walker<re2::Frag>::Reset(this);
  std::deque<re2::WalkState<re2::Frag>>::~deque<re2::WalkState<re2::Frag>>((__int64)this + 8);
}
