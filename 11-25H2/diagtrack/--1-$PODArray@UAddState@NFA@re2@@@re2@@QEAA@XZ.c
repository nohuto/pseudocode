/*
 * XREFs of ??1?$PODArray@UAddState@NFA@re2@@@re2@@QEAA@XZ @ 0x1801A8390
 * Callers:
 *     _re2::NFA::NFA_::_1_::dtor$2 @ 0x180363220 (_re2--NFA--NFA_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall re2::PODArray<re2::NFA::AddState>::~PODArray<re2::NFA::AddState>(int *a1)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx

  v2 = (char *)*((_QWORD *)a1 + 1);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(16LL * *a1);
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v5, v3);
        JUMPOUT(0x1801A83DCLL);
      }
      v2 = v4;
    }
    operator delete(v2, v3);
  }
}
