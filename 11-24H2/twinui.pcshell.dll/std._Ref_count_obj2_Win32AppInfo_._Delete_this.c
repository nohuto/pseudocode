/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj2@VWin32AppInfo@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$_Ref_count_obj2@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@UEAAPEAXI@Z
 *     ??_G?$_Ref_count_obj2@VInteractionRecord@SnapInteraction@@@std@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Ref_count_obj2<Win32AppInfo>::_Delete_this(_QWORD *a1)
{
  _QWORD *(__fastcall *v1)(_QWORD *, char); // rax

  if ( a1 )
  {
    v1 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 16LL);
    if ( v1 == std::_Ref_count_obj2<std::wstring>::`scalar deleting destructor' )
    {
      std::_Ref_count_obj2<std::wstring>::`scalar deleting destructor'(a1, 1);
    }
    else if ( v1 == std::_Ref_count_obj2<SnapInteraction::InteractionRecord>::`scalar deleting destructor' )
    {
      std::_Ref_count_obj2<SnapInteraction::InteractionRecord>::`scalar deleting destructor'(a1, 1);
    }
    else
    {
      v1(a1, 1);
    }
  }
}
