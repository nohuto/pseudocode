/*
 * XREFs of ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x180207D80
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$0 @ 0x18037B7E0 (_re2--Prog--Flatten_--_1_--dtor$0.c)
 *     _re2::Prog::Optimize_::_1_::dtor$0 @ 0x18037BA80 (_re2--Prog--Optimize_--_1_--dtor$0.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$3 @ 0x18037C320 (_re2--Prog--IsOnePass_--_1_--dtor$3.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$4 @ 0x18037C340 (_re2--Prog--IsOnePass_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 */

void __fastcall re2::SparseSetT<void>::~SparseSetT<void>(__int64 a1)
{
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)(a1 + 24));
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)(a1 + 8));
}
