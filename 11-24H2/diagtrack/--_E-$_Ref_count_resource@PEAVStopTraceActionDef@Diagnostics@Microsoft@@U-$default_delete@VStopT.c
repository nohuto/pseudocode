/*
 * XREFs of ??_E?$_Ref_count_resource@PEAVStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@UEAAPEAXI@Z @ 0x1801437C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StopTraceActionDef *,std::default_delete<Microsoft::Diagnostics::StopTraceActionDef>>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
