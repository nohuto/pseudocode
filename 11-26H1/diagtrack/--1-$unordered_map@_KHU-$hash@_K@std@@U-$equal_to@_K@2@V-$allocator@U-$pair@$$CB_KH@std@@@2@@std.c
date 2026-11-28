/*
 * XREFs of ??1?$unordered_map@_KHU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KH@std@@@2@@std@@QEAA@XZ @ 0x180221F40
 * Callers:
 *     _re2::Compiler::Compiler_::_1_::dtor$2 @ 0x18037CE30 (_re2--Compiler--Compiler_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA@XZ @ 0x180207DC0 (--1-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::unordered_map<unsigned __int64,int>::~unordered_map<unsigned __int64,int>(__int64 a1)
{
  _QWORD **v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>(a1 + 24);
  v2 = *(_QWORD ***)(a1 + 8);
  *v2[1] = 0LL;
  v3 = *v2;
  if ( *v2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3, (const struct std::nothrow_t *)0x20);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x20);
}
