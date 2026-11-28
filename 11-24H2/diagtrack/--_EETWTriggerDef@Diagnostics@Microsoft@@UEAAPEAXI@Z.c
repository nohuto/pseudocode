/*
 * XREFs of ??_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F4210
 * Callers:
 *     <none>
 * Callees:
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F4250 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::`vector deleting destructor'(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        char a2)
{
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
