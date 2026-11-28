/*
 * XREFs of ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x18019F9D0
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?Optimize@Prog@re2@@QEAAXXZ @ 0x1801A7960 (-Optimize@Prog@re2@@QEAAXXZ.c)
 *     ??0Workq@DFA@re2@@QEAA@HH@Z @ 0x1801AE980 (--0Workq@DFA@re2@@QEAA@HH@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1801B0F30 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall re2::PODArray<int>::PODArray<int>(__int64 a1, int a2)
{
  size_t v4; // rcx
  void *v5; // rax
  __int64 v6; // rdx
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 result; // rax

  if ( (unsigned __int64)a2 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_11;
  v4 = 4LL * a2;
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
