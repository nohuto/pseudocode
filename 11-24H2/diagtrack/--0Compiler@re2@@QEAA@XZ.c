/*
 * XREFs of ??0Compiler@re2@@QEAA@XZ @ 0x1801BDE80
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF2E0 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0Prog@re2@@QEAA@XZ @ 0x1801A4360 (--0Prog@re2@@QEAA@XZ.c)
 *     ?InitFail@Inst@Prog@re2@@QEAAXXZ @ 0x1801A6B60 (-InitFail@Inst@Prog@re2@@QEAAXXZ.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x1801B0A40 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1801B0A40.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1801BED10 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=6
re2::Compiler *__fastcall re2::Compiler::Compiler(re2::Compiler *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  re2::Prog *v5; // rax
  re2::Prog *v6; // rax
  int v7; // eax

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
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 7LL;
  *((_QWORD *)this + 21) = 8LL;
  *((_DWORD *)this + 28) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
    (__int64)this + 136,
    0x10uLL,
    *((_QWORD *)this + 15));
  *((_DWORD *)this + 44) = 0;
  *(_QWORD *)((char *)this + 180) = 0LL;
  *((_BYTE *)this + 188) = 0;
  v5 = (re2::Prog *)operator new(0x1B8uLL);
  if ( v5 )
    v6 = re2::Prog::Prog(v5);
  else
    v6 = 0LL;
  *((_QWORD *)this + 7) = v6;
  *((_BYTE *)this + 64) = 0;
  *((_DWORD *)this + 17) = 1;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 1;
  *((_QWORD *)this + 13) = 0LL;
  v7 = re2::Compiler::AllocInst(this, 1);
  re2::Prog::Inst::InitFail((re2::Prog::Inst *)(*((_QWORD *)this + 11) + 8LL * v7));
  *((_DWORD *)this + 25) = 0;
  return this;
}
