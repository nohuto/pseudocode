/*
 * XREFs of ?Concat2@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@0W4ParseFlags@32@@Z @ 0x180226EE0
 * Callers:
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::SimplifyWalker::Concat2(__int64 a1, __int64 a2, __int16 a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax

  v6 = operator new(0x28uLL);
  if ( v6 )
    v7 = re2::Regexp::Regexp((__int64)v6, 5, a3);
  else
    v7 = 0LL;
  v8 = operator new[](0x10uLL);
  *(_QWORD *)(v7 + 8) = v8;
  *(_WORD *)(v7 + 6) = 2;
  *v8 = a1;
  v8[1] = a2;
  return v7;
}
