/*
 * XREFs of ??_EIDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B92B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IDimensionDef *__fastcall Microsoft::Diagnostics::IDimensionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::IDimensionDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IDimensionDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
