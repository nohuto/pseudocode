/*
 * XREFs of ??1Exception@bond@@UEAA@XZ
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ
 *     ??_GStreamException@bond@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     _o___std_exception_destroy_0
 */

void __fastcall bond::Exception::~Exception(bond::Exception *this)
{
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::_Tidy_deallocate((__int64)this + 24);
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
