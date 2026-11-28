/*
 * XREFs of ??0Compiler@re2@@QEAA@XZ @ 0x180221BB0
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0Prog@re2@@QEAA@XZ @ 0x180207D00 (--0Prog@re2@@QEAA@XZ.c)
 *     ?InitFail@Inst@Prog@re2@@QEAAXXZ @ 0x18020A810 (-InitFail@Inst@Prog@re2@@QEAAXXZ.c)
 *     ?deallocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180214D00 (-deallocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEA.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x180222AC0 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=6
re2::Compiler *__fastcall re2::Compiler::Compiler(re2::Compiler *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  unsigned __int64 **v5; // rsi
  unsigned __int64 v6; // rbp
  void *v7; // rdi
  unsigned __int64 *v8; // rdi
  __int64 v9; // r8
  unsigned __int64 *v10; // rax
  unsigned __int64 v11; // rcx
  re2::Prog *v12; // rax
  re2::Prog *v13; // rax
  int v14; // eax

  *(_QWORD *)this = &re2::Regexp::Walker<re2::Frag>::`vftable';
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v3 = operator new(0x10uLL);
  v3[1] = 0LL;
  *v2 = v3;
  *v3 = v2;
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &re2::Compiler::`vftable';
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v4 = operator new(0x20uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 15) = v4;
  v5 = (unsigned __int64 **)((char *)this + 136);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 7LL;
  *((_QWORD *)this + 21) = 8LL;
  *((_DWORD *)this + 28) = 1065353216;
  v6 = *((_QWORD *)this + 15);
  v7 = (void *)*((_QWORD *)this + 17);
  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 18) - (_QWORD)v7) >> 3) >= 0x10 )
  {
    v11 = (unsigned __int64)(*((_QWORD *)this + 18) - (_QWORD)v7 + 7LL) >> 3;
    if ( (unsigned __int64)v7 > *((_QWORD *)this + 18) )
      v11 = 0LL;
    if ( v11 )
      memset64(v7, v6, v11);
  }
  else
  {
    v8 = (unsigned __int64 *)operator new(0x80uLL);
    v9 = (__int64)(*((_QWORD *)this + 19) - *((_QWORD *)this + 17)) >> 3;
    if ( v9 )
      std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<re2::DFA::State *>>,std::_Iterator_base0>>::deallocate(
        (__int64)v5,
        *v5,
        v9);
    *v5 = v8;
    v10 = v8 + 16;
    *((_QWORD *)this + 18) = v8 + 16;
    *((_QWORD *)this + 19) = v8 + 16;
    do
      *v8++ = v6;
    while ( v8 != v10 );
  }
  *((_DWORD *)this + 44) = 0;
  *(_QWORD *)((char *)this + 180) = 0LL;
  *((_BYTE *)this + 188) = 0;
  v12 = (re2::Prog *)operator new(0x1B8uLL);
  if ( v12 )
    v13 = re2::Prog::Prog(v12);
  else
    v13 = 0LL;
  *((_QWORD *)this + 7) = v13;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 17) = 1;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 1;
  *((_QWORD *)this + 13) = 0LL;
  v14 = re2::Compiler::AllocInst(this, 1);
  re2::Prog::Inst::InitFail((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v14));
  *((_DWORD *)this + 25) = 0;
  return this;
}
