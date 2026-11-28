/*
 * XREFs of ??_G?$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x180031D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleDriverSettings>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleDriverSettings>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
