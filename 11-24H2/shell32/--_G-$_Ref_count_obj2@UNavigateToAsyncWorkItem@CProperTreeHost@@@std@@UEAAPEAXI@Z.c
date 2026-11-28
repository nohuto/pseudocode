/*
 * XREFs of ??_G?$_Ref_count_obj2@UNavigateToAsyncWorkItem@CProperTreeHost@@@std@@UEAAPEAXI@Z @ 0x180368810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<CProperTreeHost::NavigateToAsyncWorkItem>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<CProperTreeHost::NavigateToAsyncWorkItem>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x1B0);
  return a1;
}
