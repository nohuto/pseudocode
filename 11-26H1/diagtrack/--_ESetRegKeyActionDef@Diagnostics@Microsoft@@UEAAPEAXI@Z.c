/*
 * XREFs of ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803436B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18034348C (--1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SetRegKeyActionDef *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::SetRegKeyActionDef::~SetRegKeyActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x108);
  return this;
}
