/*
 * XREFs of ??1?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAA@XZ @ 0x180207E40
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$4 @ 0x18037B860 (_re2--Prog--Flatten_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x18020C240 (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::vector<std::vector<int>>::~vector<std::vector<int>>(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *i; // rdi
  _QWORD *v4; // r8
  unsigned __int64 v5; // rdx

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v1 != i; v1 += 3 )
      std::vector<int>::_Tidy(v1);
    v4 = (_QWORD *)*a1;
    v5 = 24 * ((a1[2] - *a1) / 24LL);
    if ( v5 >= 0x1000 )
    {
      v5 += 39LL;
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator delete(v4, (const struct std::nothrow_t *)v5);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
