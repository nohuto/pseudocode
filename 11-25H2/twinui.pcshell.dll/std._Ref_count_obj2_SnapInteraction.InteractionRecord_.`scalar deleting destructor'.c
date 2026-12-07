/*
 * XREFs of ??_G?$_Ref_count_obj2@VInteractionRecord@SnapInteraction@@@std@@UEAAPEAXI@Z
 * Callers:
 *     ?_Delete_this@?$_Ref_count_obj2@VWin32AppInfo@@@std@@EEAAXXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall std::_Ref_count_obj2<SnapInteraction::InteractionRecord>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SnapInteraction::InteractionRecord>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
