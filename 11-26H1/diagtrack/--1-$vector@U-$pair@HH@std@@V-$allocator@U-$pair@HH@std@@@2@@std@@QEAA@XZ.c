/*
 * XREFs of ??1?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA@XZ @ 0x180207DC0
 * Callers:
 *     ??1ByteMapBuilder@re2@@QEAA@XZ @ 0x180207F10 (--1ByteMapBuilder@re2@@QEAA@XZ.c)
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x180208570 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ??1?$unordered_set@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@V?$allocator@PEAUState@DFA@re2@@@std@@@std@@QEAA@XZ @ 0x180212A70 (--1-$unordered_set@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@V-$allocator@PEAUState@DFA@re.c)
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x180213400 (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 *     ??1?$unordered_map@_KHU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KH@std@@@2@@std@@QEAA@XZ @ 0x180221F40 (--1-$unordered_map@_KHU-$hash@_K@std@@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_KH@std@@@2@@std.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x180221FB0 (--1Compiler@re2@@UEAA@XZ.c)
 *     _re2::Prog::Flatten_::_1_::dtor$7 @ 0x18037B8C0 (_re2--Prog--Flatten_--_1_--dtor$7.c)
 *     _re2::DFA::DFA_::_1_::dtor$8 @ 0x18037C090 (_re2--DFA--DFA_--_1_--dtor$8.c)
 *     _re2::Regexp::Equal_::_1_::dtor$0 @ 0x18037C520 (_re2--Regexp--Equal_--_1_--dtor$0.c)
 *     _re2::CharClassBuilder::Negate_::_1_::dtor$0 @ 0x18037C540 (_re2--CharClassBuilder--Negate_--_1_--dtor$0.c)
 *     _re2::Compiler::Compiler_::_1_::dtor$8 @ 0x18037CEA0 (_re2--Compiler--Compiler_--_1_--dtor$8.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>(__int64 a1)
{
  _QWORD *v2; // rcx
  const struct std::nothrow_t *v3; // rdx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator delete(v2, v3);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
