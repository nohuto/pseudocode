/*
 * XREFs of ??1BitState@re2@@QEAA@XZ @ 0x1801B2110
 * Callers:
 *     _re2::Prog::SearchBitState_::_1_::dtor$0 @ 0x1803638E0 (_re2--Prog--SearchBitState_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::BitState::~BitState(re2::BitState *this)
{
  char *v2; // rcx
  const struct std::nothrow_t *v3; // rdx
  char *v4; // r8
  char *v5; // rcx
  char *v6; // rcx
  char *v7; // r8
  char *v8; // rcx
  char *v9; // r8

  v2 = (char *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = (const struct std::nothrow_t *)(16LL * *((int *)this + 24));
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v4 = (char *)*((_QWORD *)v2 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v2 - v4);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
        goto LABEL_17;
      v2 = v4;
    }
    operator delete(v2, v3);
  }
  v6 = (char *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    v3 = (const struct std::nothrow_t *)(8LL * *((int *)this + 20));
    if ( (unsigned __int64)v3 >= 0x1000 )
    {
      v7 = (char *)*((_QWORD *)v6 - 1);
      v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
      v5 = (char *)(v6 - v7);
      if ( (unsigned __int64)(v5 - 8) > 0x1F )
        goto LABEL_17;
      v6 = v7;
    }
    operator delete(v6, v3);
  }
  v8 = (char *)*((_QWORD *)this + 9);
  if ( v8 )
  {
    v3 = (const struct std::nothrow_t *)(8LL * *((int *)this + 16));
    if ( (unsigned __int64)v3 < 0x1000 )
    {
LABEL_15:
      operator delete(v8, v3);
      return;
    }
    v9 = (char *)*((_QWORD *)v8 - 1);
    v3 = (const struct std::nothrow_t *)((char *)v3 + 39);
    v5 = (char *)(v8 - v9);
    if ( (unsigned __int64)(v5 - 8) <= 0x1F )
    {
      v8 = v9;
      goto LABEL_15;
    }
LABEL_17:
    _o__invalid_parameter_noinfo_noreturn(v5, v3);
    JUMPOUT(0x1801B21D3LL);
  }
}
