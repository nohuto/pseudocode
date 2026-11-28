/*
 * XREFs of ??_E?$_Ref_count_obj2@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@UEAAPEAXI@Z @ 0x180079230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleTranslationSettings>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleTranslationSettings>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
