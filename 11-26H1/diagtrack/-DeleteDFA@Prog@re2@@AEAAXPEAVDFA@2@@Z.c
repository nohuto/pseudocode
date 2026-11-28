/*
 * XREFs of ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x180213400
 * Callers:
 *     ??1Prog@re2@@QEAA@XZ @ 0x180207F40 (--1Prog@re2@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??1?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA@XZ @ 0x180207DC0 (--1-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA@XZ.c)
 *     ?ClearCache@DFA@re2@@AEAAXXZ @ 0x180213340 (-ClearCache@DFA@re2@@AEAAXXZ.c)
 */

void __fastcall re2::Prog::DeleteDFA(re2::Prog *this, struct re2::DFA *a2)
{
  int *v3; // rbx
  int *v4; // rbx
  _QWORD **v5; // rcx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx

  if ( a2 )
  {
    v3 = (int *)*((_QWORD *)a2 + 3);
    if ( v3 )
    {
      std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(v3 + 6);
      std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(v3 + 2);
      operator delete(v3, (const struct std::nothrow_t *)0x38);
    }
    v4 = (int *)*((_QWORD *)a2 + 4);
    if ( v4 )
    {
      std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(v4 + 6);
      std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(v4 + 2);
      operator delete(v4, (const struct std::nothrow_t *)0x38);
    }
    re2::DFA::ClearCache(a2);
    std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>((__int64)a2 + 104);
    v5 = (_QWORD **)*((_QWORD *)a2 + 11);
    *v5[1] = 0LL;
    v6 = *v5;
    if ( v6 )
    {
      do
      {
        v7 = (_QWORD *)*v6;
        operator delete(v6, (const struct std::nothrow_t *)0x18);
        v6 = v7;
      }
      while ( v7 );
    }
    operator delete(*((void **)a2 + 11), (const struct std::nothrow_t *)0x18);
    std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)a2 + 10);
    operator delete(a2, (const struct std::nothrow_t *)0xD0);
  }
}
