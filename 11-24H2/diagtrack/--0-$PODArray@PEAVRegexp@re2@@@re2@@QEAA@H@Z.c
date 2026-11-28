/*
 * XREFs of ??0?$PODArray@PEAVRegexp@re2@@@re2@@QEAA@H@Z @ 0x18019FA60
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     re2::IsAnchorEnd @ 0x1801BFC50 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1801BFE40 (re2--IsAnchorStart.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall re2::PODArray<re2::Regexp *>::PODArray<re2::Regexp *>(__int64 a1, int a2)
{
  size_t v4; // rcx
  void *v5; // rax
  __int64 v6; // rdx
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 result; // rax

  if ( (unsigned __int64)a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_11;
  v4 = 8LL * a2;
  if ( v4 < 0x1000 )
  {
    if ( v4 )
      v8 = operator new(v4);
    else
      v8 = 0LL;
    goto LABEL_10;
  }
  if ( v4 + 39 < v4 )
LABEL_11:
    std::_Throw_bad_array_new_length();
  v5 = operator new(v4 + 39);
  v7 = v5;
  if ( !v5 )
  {
    _o__invalid_parameter_noinfo_noreturn(0LL, v6);
    __debugbreak();
  }
  v8 = (_QWORD *)(((unsigned __int64)v5 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v8 - 1) = v7;
LABEL_10:
  *(_QWORD *)(a1 + 8) = v8;
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}
