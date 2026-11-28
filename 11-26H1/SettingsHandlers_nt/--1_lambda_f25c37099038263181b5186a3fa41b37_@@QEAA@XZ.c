/*
 * XREFs of ??1_lambda_f25c37099038263181b5186a3fa41b37_@@QEAA@XZ @ 0x180059E60
 * Callers:
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::dtor$2 @ 0x180279D8E (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall _lambda_f25c37099038263181b5186a3fa41b37_::~_lambda_f25c37099038263181b5186a3fa41b37_(
        _lambda_f25c37099038263181b5186a3fa41b37_ *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
