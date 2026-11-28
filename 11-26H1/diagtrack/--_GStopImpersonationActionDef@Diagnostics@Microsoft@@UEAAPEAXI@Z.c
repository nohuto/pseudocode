/*
 * XREFs of ??_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A1790
 * Callers:
 *     <none>
 * Callees:
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003173C (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::StopImpersonationActionDef *__fastcall Microsoft::Diagnostics::StopImpersonationActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::StopImpersonationActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
