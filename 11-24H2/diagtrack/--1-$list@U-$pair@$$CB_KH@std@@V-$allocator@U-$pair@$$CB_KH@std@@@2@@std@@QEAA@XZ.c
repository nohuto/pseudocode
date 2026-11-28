/*
 * XREFs of ??1?$list@U?$pair@$$CB_KH@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@@std@@QEAA@XZ @ 0x1801BE1D0
 * Callers:
 *     _re2::Compiler::Compiler_::_1_::dtor$7 @ 0x180365B40 (_re2--Compiler--Compiler_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,int>>::~list<std::pair<unsigned __int64 const,int>>(
        void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3, (const struct std::nothrow_t *)0x20);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*a1, (const struct std::nothrow_t *)0x20);
}
