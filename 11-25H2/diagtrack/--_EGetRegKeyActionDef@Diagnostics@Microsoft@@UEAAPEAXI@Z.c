/*
 * XREFs of ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013B1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B1E0 (--1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::GetRegKeyActionDef *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::StartImpersonationActionDef::~StartImpersonationActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
