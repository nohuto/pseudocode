/*
 * XREFs of ??_G?$_Ref_count_obj2@VMarkupDimensionDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1801800F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::MarkupDimensionDef>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::MarkupDimensionDef>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x70);
  return a1;
}
