/*
 * XREFs of ??1?$PODArray@H@re2@@QEAA@XZ @ 0x180203A40
 * Callers:
 *     _re2::SparseSetT_void_::SparseSetT_void__::_1_::dtor$0 @ 0x18037B720 (_re2--SparseSetT_void_--SparseSetT_void__--_1_--dtor$0.c)
 *     _re2::Prog::Flatten_::_1_::dtor$28 @ 0x18037B8E0 (_re2--Prog--Flatten_--_1_--dtor$28.c)
 *     _re2::Prog::Flatten_::_1_::dtor$32 @ 0x18037B900 (_re2--Prog--Flatten_--_1_--dtor$32.c)
 *     _re2::Prog::Flatten_::_1_::dtor$36 @ 0x18037B920 (_re2--Prog--Flatten_--_1_--dtor$36.c)
 *     _re2::Prog::Flatten_::_1_::dtor$40 @ 0x18037B940 (_re2--Prog--Flatten_--_1_--dtor$40.c)
 *     _re2::Prog::Optimize_::_1_::dtor$4 @ 0x18037BAA0 (_re2--Prog--Optimize_--_1_--dtor$4.c)
 *     _re2::DFA::WorkqToCachedState_::_1_::dtor$0 @ 0x18037BC60 (_re2--DFA--WorkqToCachedState_--_1_--dtor$0.c)
 *     _re2::DFA::DFA_::_1_::dtor$0 @ 0x18037C000 (_re2--DFA--DFA_--_1_--dtor$0.c)
 *     _re2::DFA::Workq::Workq_::_1_::dtor$1 @ 0x18037C0B0 (_re2--DFA--Workq--Workq_--_1_--dtor$1.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$1 @ 0x18037C300 (_re2--Prog--IsOnePass_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 re2::PODArray<int>::~PODArray<int>()
{
  return std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>();
}
