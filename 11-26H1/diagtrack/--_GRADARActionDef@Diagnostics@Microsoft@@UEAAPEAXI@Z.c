/*
 * XREFs of ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180335A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017F2C8 (--1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::RADARActionDef *__fastcall Microsoft::Diagnostics::RADARActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::RADARActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::~StopTimeTravelDebuggingActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
