/*
 * XREFs of ??1TODRuntime@@QEAA@XZ @ 0x18059BA54
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VTODRuntime@@@std@@EEAAXXZ @ 0x1805106F0 (-_Destroy@-$_Ref_count_obj2@VTODRuntime@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall TODRuntime::~TODRuntime(TODRuntime *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  std::wstring::_Tidy_deallocate((__int64)this + 64);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
