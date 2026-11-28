/*
 * XREFs of ??1Exception@bond@@UEAA@XZ @ 0x18023FF34
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ @ 0x18023FF28 (--1CoreException@bond@@UEAA@XZ.c)
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x180240D50 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800EDB9C (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::_Tidy_deallocate((__int64)this + 24);
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0();
}
