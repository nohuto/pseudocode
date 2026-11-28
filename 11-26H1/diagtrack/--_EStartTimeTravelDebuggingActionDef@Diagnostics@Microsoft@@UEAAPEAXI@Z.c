/*
 * XREFs of ??_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803341C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180334184 (--1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef *__fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::~StartTimeTravelDebuggingActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
