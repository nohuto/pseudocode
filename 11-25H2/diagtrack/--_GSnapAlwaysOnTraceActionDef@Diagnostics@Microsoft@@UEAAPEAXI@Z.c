/*
 * XREFs of ??_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180074490
 * Callers:
 *     <none>
 * Callees:
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007563C (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *__fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
