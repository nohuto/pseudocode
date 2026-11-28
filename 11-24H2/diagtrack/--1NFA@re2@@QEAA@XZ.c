/*
 * XREFs of ??1NFA@re2@@QEAA@XZ @ 0x1801A86D0
 * Callers:
 *     _re2::Prog::SearchNFA_::_1_::dtor$1 @ 0x180364A40 (_re2--Prog--SearchNFA_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x1801A8550 (--1-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ @ 0x1801A85E0 (--1-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall re2::NFA::~NFA(void **this, const struct std::nothrow_t *a2)
{
  const struct std::nothrow_t *v3; // rdx
  unsigned __int64 v4; // rdi
  char *i; // rsi
  char *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  char *v8; // r8
  char *v9; // rcx

  operator delete(this[23], a2);
  v4 = (unsigned __int64)this[20];
  for ( i = (char *)this[21] + v4; (char *)v4 != i; ++v4 )
    operator delete(*(void **)(*((_QWORD *)this[18] + (v4 & ((unsigned __int64)this[19] - 1))) + 8LL), v3);
  std::deque<re2::NFA::Thread>::~deque<re2::NFA::Thread>((__int64)(this + 17));
  v6 = (char *)this[16];
  if ( v6 )
  {
    v7 = (const struct std::nothrow_t *)(16LL * *((int *)this + 30));
    if ( (unsigned __int64)v7 >= 0x1000 )
    {
      v8 = (char *)*((_QWORD *)v6 - 1);
      v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
      v9 = (char *)(v6 - v8);
      if ( (unsigned __int64)(v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v7);
        JUMPOUT(0x1801A87ABLL);
      }
      v6 = v8;
    }
    operator delete(v6, v7);
  }
  re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>((__int64)(this + 10));
  re2::SparseArray<re2::NFA::Thread *>::~SparseArray<re2::NFA::Thread *>((__int64)(this + 5));
}
