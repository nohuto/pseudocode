/*
 * XREFs of ??_ESelfDiagProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802AE0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FE670 (--1SelfDiagProfileDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::SelfDiagProfileDef *__fastcall Microsoft::Diagnostics::SelfDiagProfileDef::`vector deleting destructor'(
        Microsoft::Diagnostics::SelfDiagProfileDef *this,
        char a2)
{
  Microsoft::Diagnostics::SelfDiagProfileDef::~SelfDiagProfileDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
