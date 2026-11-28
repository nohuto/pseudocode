/*
 * XREFs of ??1NFA@re2@@QEAA@XZ @ 0x18020C7E0
 * Callers:
 *     _re2::Prog::SearchNFA_::_1_::dtor$1 @ 0x18037BC40 (_re2--Prog--SearchNFA_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??1?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ @ 0x18020C680 (--1-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x18020C770 (--1-$unique_ptr@$$BY0A@VIndexValue@-$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@-$PODArray@V.c)
 */

void __fastcall re2::NFA::~NFA(re2::NFA *this, const struct std::nothrow_t *a2)
{
  const struct std::nothrow_t *v3; // rdx
  __int64 v4; // rdi
  __int64 i; // rsi

  operator delete(*((void **)this + 23), a2);
  v4 = *((_QWORD *)this + 20);
  for ( i = v4 + *((_QWORD *)this + 21); v4 != i; ++v4 )
    operator delete(
      *(void **)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * (v4 & (*((_QWORD *)this + 19) - 1LL))) + 8LL),
      v3);
  std::deque<re2::NFA::Thread>::~deque<re2::NFA::Thread>((__int64)this + 136);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>((int *)this + 30);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>((int *)this + 26);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)this + 22);
  std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>((int *)this + 16);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)this + 12);
}
