/*
 * XREFs of ??1Prog@re2@@QEAA@XZ @ 0x1801A45B0
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x18019FCC0 (--1RE2@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1801BE0F0 (--1Compiler@re2@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x1801AF310 (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 */

void __fastcall re2::Prog::~Prog(re2::Prog *this)
{
  const struct std::nothrow_t *v2; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // r8
  char *v9; // rcx
  char *v10; // r8

  re2::Prog::DeleteDFA(this, *((struct re2::DFA **)this + 20));
  re2::Prog::DeleteDFA(this, *((struct re2::DFA **)this + 19));
  if ( *((_BYTE *)this + 24) )
    operator delete(*((void **)this + 5), v2);
  v3 = (char *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = *((int *)this + 32);
    if ( v4 >= 0x1000 )
    {
      v4 += 39LL;
      v5 = (char *)*((_QWORD *)v3 - 1);
      v6 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
        goto LABEL_19;
      v3 = v5;
    }
    operator delete(v3, (const struct std::nothrow_t *)v4);
  }
  v7 = (char *)*((_QWORD *)this + 15);
  if ( v7 )
  {
    v4 = 8LL * *((int *)this + 28);
    if ( v4 >= 0x1000 )
    {
      v4 += 39LL;
      v8 = (char *)*((_QWORD *)v7 - 1);
      v6 = (char *)(v7 - v8);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
        goto LABEL_19;
      v7 = v8;
    }
    operator delete(v7, (const struct std::nothrow_t *)v4);
  }
  v9 = (char *)*((_QWORD *)this + 12);
  if ( v9 )
  {
    v4 = 2LL * *((int *)this + 22);
    if ( v4 < 0x1000 )
    {
LABEL_17:
      operator delete(v9, (const struct std::nothrow_t *)v4);
      return;
    }
    v4 += 39LL;
    v10 = (char *)*((_QWORD *)v9 - 1);
    v6 = (char *)(v9 - v10);
    if ( (unsigned __int64)(v6 - 8) <= 0x1F )
    {
      v9 = v10;
      goto LABEL_17;
    }
LABEL_19:
    _o__invalid_parameter_noinfo_noreturn(v6, v4);
    JUMPOUT(0x1801A469ELL);
  }
}
