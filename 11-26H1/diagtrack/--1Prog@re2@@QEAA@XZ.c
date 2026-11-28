/*
 * XREFs of ??1Prog@re2@@QEAA@XZ @ 0x180207F40
 * Callers:
 *     ??1RE2@re2@@QEAA@XZ @ 0x180203C10 (--1RE2@re2@@QEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x180221FB0 (--1Compiler@re2@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x180213400 (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 */

void __fastcall re2::Prog::~Prog(re2::Prog *this)
{
  const struct std::nothrow_t *v2; // rdx
  _QWORD *v3; // rcx
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  const struct std::nothrow_t *v6; // rdx

  re2::Prog::DeleteDFA(this, *((struct re2::DFA **)this + 20));
  re2::Prog::DeleteDFA(this, *((struct re2::DFA **)this + 19));
  if ( *((_BYTE *)this + 24) )
    operator delete(*((void **)this + 5), v2);
  v3 = (_QWORD *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = *((int *)this + 32);
    if ( v4 >= 0x1000 )
    {
      v4 += 39LL;
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
        goto LABEL_14;
      v3 = (_QWORD *)*(v3 - 1);
    }
    operator delete(v3, (const struct std::nothrow_t *)v4);
  }
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)this + 28);
  v5 = (void *)*((_QWORD *)this + 12);
  if ( v5 )
  {
    v6 = (const struct std::nothrow_t *)(2LL * *((int *)this + 22));
    if ( (unsigned __int64)v6 < 0x1000 )
    {
LABEL_12:
      operator delete(v5, v6);
      return;
    }
    v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
    if ( (unsigned __int64)v5 - *((_QWORD *)v5 - 1) - 8 <= 0x1F )
    {
      v5 = (void *)*((_QWORD *)v5 - 1);
      goto LABEL_12;
    }
LABEL_14:
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
}
