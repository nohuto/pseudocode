/*
 * XREFs of ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x18021BF60
 * Callers:
 *     _re2::Regexp::Parse_::_1_::dtor$1 @ 0x18037C770 (_re2--Regexp--Parse_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

void __fastcall re2::Regexp::ParseState::~ParseState(re2::Regexp::ParseState *this)
{
  re2::Regexp *v1; // rbx
  re2::Regexp *v2; // rsi
  void *v3; // rdi

  v1 = (re2::Regexp *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    do
    {
      v2 = (re2::Regexp *)*((_QWORD *)v1 + 2);
      *((_QWORD *)v1 + 2) = 0LL;
      if ( *(_BYTE *)v1 == 22 )
      {
        v3 = (void *)*((_QWORD *)v1 + 4);
        if ( v3 )
        {
          std::string::_Tidy_deallocate(*((_QWORD **)v1 + 4));
          operator delete(v3, (const struct std::nothrow_t *)0x20);
        }
      }
      re2::Regexp::Decref(v1);
      v1 = v2;
    }
    while ( v2 );
  }
}
