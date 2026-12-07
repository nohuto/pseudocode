/*
 * XREFs of ??1locale@std@@QEAA@XZ
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBD@Z
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ
 *     ??1?$regex_traits@G@std@@QEAA@XZ
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$2
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::locale::~locale(std::locale *this)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
    {
      (**v2)(v2, 1LL);
    }
  }
}
