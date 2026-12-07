/*
 * XREFs of ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z
 * Callers:
 *     ??1CProcess@@MEAA@XZ
 *     ?RemoveAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEAAHH@Z
 * Callees:
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

__int64 __fastcall std::wstring::`scalar deleting destructor'(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(a1) )
  {
    std::wstring::_Deallocate_for_capacity(v2, *(void **)v2, *(_QWORD *)(v2 + 24));
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  result = a1;
  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 24) = 7LL;
  return result;
}
