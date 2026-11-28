/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x18023F200
 * Callers:
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x18023F1D8 (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180241438 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x1800F4234 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18010E2CC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const char *a2)
{
  char *v4; // rdi
  size_t *v5; // r13
  size_t v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  void *v9; // r14

  *(_OWORD *)((char *)this + 8) = 0LL;
  v4 = (char *)this + 24;
  *(_OWORD *)((char *)this + 24) = 0LL;
  v5 = (size_t *)((char *)this + 40);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 15LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = *((_QWORD *)this + 6);
  if ( v6 > v7 )
  {
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlen_string();
    v8 = std::string::_Calculate_growth((__int64)this + 24, v6);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8 + 1);
    *v5 = v6;
    *((_QWORD *)v4 + 3) = v8;
    memcpy_0(v9, a2, v6);
    *((_BYTE *)v9 + v6) = 0;
    if ( v7 > 0xF )
      std::_Deallocate<16,0>(*(void **)v4, (struct std::nothrow_t *)(v7 + 1));
    *(_QWORD *)v4 = v9;
  }
  else
  {
    if ( v7 > 0xF )
      v4 = *(char **)v4;
    *v5 = v6;
    memmove_0(v4, a2, v6);
    v4[v6] = 0;
  }
  return this;
}
