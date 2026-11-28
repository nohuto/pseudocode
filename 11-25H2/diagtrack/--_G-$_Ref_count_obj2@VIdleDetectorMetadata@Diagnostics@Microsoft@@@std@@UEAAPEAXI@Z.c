/*
 * XREFs of ??_G?$_Ref_count_obj2@VIdleDetectorMetadata@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180265860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::IdleDetectorMetadata>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IdleDetectorMetadata>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x120);
  return a1;
}
