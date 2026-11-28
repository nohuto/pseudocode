/*
 * XREFs of ??1RegexpStatus@re2@@QEAA@XZ @ 0x180203D90
 * Callers:
 *     _re2::RE2::Init_::_1_::dtor$1 @ 0x18037B5F0 (_re2--RE2--Init_--_1_--dtor$1.c)
 *     _re2::Regexp::Parse_::_1_::dtor$0 @ 0x18037C750 (_re2--Regexp--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall re2::RegexpStatus::~RegexpStatus(re2::RegexpStatus *this)
{
  void *v1; // rbx

  v1 = (void *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    std::string::_Tidy_deallocate(*((_QWORD **)this + 3));
    operator delete(v1, (const struct std::nothrow_t *)0x20);
  }
}
