/*
 * XREFs of ??_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180083340
 * Callers:
 *     <none>
 * Callees:
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083380 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
