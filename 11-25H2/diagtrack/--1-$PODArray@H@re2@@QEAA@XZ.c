/*
 * XREFs of ??1?$PODArray@H@re2@@QEAA@XZ @ 0x18019FB20
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$27 @ 0x180363040 (_re2--Prog--Flatten_--_1_--dtor$27.c)
 *     _re2::Prog::Flatten_::_1_::dtor$29 @ 0x180363060 (_re2--Prog--Flatten_--_1_--dtor$29.c)
 *     _re2::Prog::Flatten_::_1_::dtor$31 @ 0x180363080 (_re2--Prog--Flatten_--_1_--dtor$31.c)
 *     _re2::Prog::Flatten_::_1_::dtor$33 @ 0x1803630A0 (_re2--Prog--Flatten_--_1_--dtor$33.c)
 *     _re2::Prog::Optimize_::_1_::dtor$4 @ 0x1803631C0 (_re2--Prog--Optimize_--_1_--dtor$4.c)
 *     _re2::SparseArray_re2::NFA::Thread___::resize_::_1_::dtor$0 @ 0x180363340 (_re2--SparseArray_re2--NFA--Thread___--resize_--_1_--dtor$0.c)
 *     _re2::DFA::DFA_::_1_::dtor$0 @ 0x1803634C0 (_re2--DFA--DFA_--_1_--dtor$0.c)
 *     _re2::DFA::Workq::Workq_::_1_::dtor$1 @ 0x180363570 (_re2--DFA--Workq--Workq_--_1_--dtor$1.c)
 *     _re2::DFA::WorkqToCachedState_::_1_::dtor$0 @ 0x180363720 (_re2--DFA--WorkqToCachedState_--_1_--dtor$0.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$1 @ 0x180363760 (_re2--Prog--IsOnePass_--_1_--dtor$1.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$68 @ 0x180363860 (_re2--Prog--IsOnePass_--_1_--dtor$68.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$70 @ 0x180363880 (_re2--Prog--IsOnePass_--_1_--dtor$70.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::PODArray<int>::~PODArray<int>(int *a1)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = (char *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(4LL * *a1);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        JUMPOUT(0x18019FB6CLL);
      }
      v2 = v4;
    }
    operator delete(v2, v3);
  }
}
