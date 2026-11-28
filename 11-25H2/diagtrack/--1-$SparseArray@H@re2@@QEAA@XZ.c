/*
 * XREFs of ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x18019FB80
 * Callers:
 *     _re2::Prog::Flatten_::_1_::dtor$2 @ 0x180362F80 (_re2--Prog--Flatten_--_1_--dtor$2.c)
 *     _re2::Prog::Flatten_::_1_::dtor$3 @ 0x180362FA0 (_re2--Prog--Flatten_--_1_--dtor$3.c)
 *     _re2::Prog::Flatten_::_1_::dtor$5 @ 0x180362FE0 (_re2--Prog--Flatten_--_1_--dtor$5.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::SparseArray<int>::~SparseArray<int>(__int64 a1)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // r8

  v2 = *(char **)(a1 + 32);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(8LL * *(int *)(a1 + 24));
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
        goto LABEL_12;
      v2 = v4;
    }
    operator delete(v2, v3);
  }
  v6 = *(char **)(a1 + 16);
  if ( v6 )
  {
    v3 = (const struct std::nothrow_t *)(4LL * *(int *)(a1 + 8));
    if ( (unsigned __int64)v3 < 0x1000 )
    {
LABEL_10:
      operator delete(v6, v3);
      return;
    }
    v7 = (char *)*((_QWORD *)v6 - 1);
    v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
    v5 = (char *)(v6 - v7);
    if ( (unsigned __int64)(v5 - 8) <= 0x1F )
    {
      v6 = v7;
      goto LABEL_10;
    }
LABEL_12:
    _o__invalid_parameter_noinfo_noreturn(v5, v3);
    JUMPOUT(0x18019FC08LL);
  }
}
